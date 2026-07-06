function sigout = Sub_InterFreqQuadDemod(sigin,f0,fs)

%===================================================================
% function Sub_InterFreqQuadDemod(sig,f0,fs)
% 
% This function completes intermediate frequency sample quandrature 
% demodulation.
%
% Input:
%   - sigin: intermediate frequency real signal
%   - f0: intermediate frequency of the sig
%   - fs: sample frequency
%
% Output:
%   -sigout: complex signal, real of sigout is in-phase component,
%            image of sigout is quadrature component.
%
% Author: lys
% Institution: NJUST - Department of E.E
% Year: 2013
% Version: 1.0

m = (4*f0/fs-1)/2;
if (floor(m)~=m)
    disp('Sample frequency(fs) does not meet the challenge of Intermediate frequency(f0)!');
    return;
end

%*****************************正交解调处理**********************************
len_sig = 2*floor(length(sigin)/2);

xi = sigin(1:2:len_sig);
xq = sigin(2:2:len_sig);
n = 1:len_sig/2;
if mod(m,2) == 0
    li = (-1).^(n-1);
    lq = (-1).^(n);
else
    li = (-1).^(n-1);
    lq = (-1).^(n-1);
end

xi = xi.*li;
xq = xq.*lq;

% h = fir1(48,0.25);
% h0 = h(1:4:end);
% h1 = h(2:4:end);
% h2 = h(3:4:end);
% h3 = h(4:4:end);

h0 = [0,-3.0689215e-4,-1.199357e-2,4.8911806e-2,0.1767598,4.8911810e-2,-1.1993569e-2,-3.0689215e-4];
h2 = [8.3456202e-5,-4.2909505e-3,-4.1642617e-3,0.133363,0.133363,-4.1642617e-3,-4.2909505e-3,8.3456202e-5];
h1 = [3.2568132e-5,-1.6234104e-3,-1.204163e-2,9.0803854e-2,0.1652476,1.5687877e-2,-8.1703495e-3,4.5833163e-5];
h3 = [4.5833163e-5,-8.1703486e-3,1.5687875e-2,0.1652476,9.0803847e-2,-1.2041631e-2,-1.6234104e-3,3.2568132e-5];

%h = [];
%for i=1:8
%    h = [h,h0(i),h1(i),h2(i),h3(i)];
%end

yi = filter(h3,1,xi);
yq = filter(h1,1,xq);                 % IQ两路延时校正
sigout = yi+1i*yq;

return;