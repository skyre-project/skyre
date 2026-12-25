// name: ConvertHalfToFloatStrided  // src: GUESS (confidence: medium) (half-float to float bit conversion loop)
#include <stddef.h>
#include <stdint.h>
extern "C" unsigned int* sub_14101c0e0(unsigned int* dst /* src: GUESS (medium) */, __int64 dstStride /* src: GUESS (medium) */, unsigned short* src /* src: GUESS (medium) */, __int64 srcStride /* src: GUESS (medium) */, ptrdiff_t count /* src: GUESS (medium) */) {
    ptrdiff_t remaining = count;  // src: GUESS (high)
    unsigned int* out = dst;  // src: GUESS (high)
    for (; remaining; --remaining) {
        unsigned int half = *src;  // src: GUESS (high)
        unsigned int mantissa = half & 0x3FFu;  // src: GUESS (medium)
        int exponent;  // src: GUESS (medium)
        if ((*src & 0x7C00u) == 0x7C00u) {
            exponent = 0x8F;
        } else if ((*src & 0x7C00u) != 0) {
            exponent = (half >> 0xA) & 0x1F;
        } else if ((half & 0x3FFu) != 0) {
            // subnormal: normalise the mantissa
            exponent = 1;
            do {
                --exponent;
                mantissa = (unsigned short)(2 * mantissa);
            } while ((mantissa & 0x400u) == 0);
            mantissa &= 0x3FFu;
        } else {
            exponent = 0xFFFFFF90;
        }
        src = (unsigned short*)((char*)src + srcStride);
        *out = ((unsigned int)(exponent + 0x70) << 0x17) | ((mantissa | (8u * (half & 0xFFFF8000u))) << 0xD);
        out = (unsigned int*)((char*)out + dstStride);
    }
    return dst;  // src: GUESS (low)
}
