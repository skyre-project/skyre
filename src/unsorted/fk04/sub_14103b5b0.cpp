// name: DirectX::D3DX_BC6H::Unquantize  // src: GUESS (confidence: high) (the function of DirectXTex: brings a value of the given number of bits to the full range, signed or not; the BC6H decoder calls it for the end points)
// sub_14103b5b0: normalizes an integer of a given bit width to 15-bit signed or 16-bit unsigned range.
#include <windows.h>

extern "C" int sub_14103b5b0(int val, unsigned char bits, bool isSigned) {
    if (isSigned) {
        if (bits >= 16)
            return val;
        int v = abs(val);
        if (v != 0) {
            if (v >= (1 << (bits - 1)) - 1)
                v = 0x7FFF;
            else
                v = ((v << 15) + 0x4000) >> (bits - 1);
        }
        if (val < 0)
            return -v;
        return v;
    } else {
        if (bits >= 15)
            return val;
        if (val == 0)
            return 0;
        if (val == (1 << bits) - 1)
            return 0xFFFF;
        return ((val << 16) + 0x8000) >> bits;
    }
}
