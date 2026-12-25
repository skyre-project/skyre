// name: hkaSplineCompressedAnimation::PackUnitVector4Nibbles  // src: GUESS (confidence: medium) (sub_140c52c40 packs four floats into two bytes as 4-bit fields; the caller is not known)
// sub_140c52c40: scales four floats by a constant (7.0), truncates each to an integer, offsets it by 7 and packs it into
// two output bytes, two 4-bit fields per byte. The integer from the fourth float is also returned in rax, with its low byte replaced by the second packed byte.
#include "global_names.h"  // global names

extern "C" float DAT_14181fe50;  // src: GUESS (confidence: high) (the scale applied to each component, 7.0)

extern "C" long long sub_140c52c40(const float* in /* src: GUESS (high) */, unsigned char* out /* src: GUESS (high) */) {
    const float scale = kFloat_7;
    const long long x = (long long)(in[0] * scale);
    const long long y = (long long)(in[1] * scale);
    const long long z = (long long)(in[2] * scale);
    const long long w = (long long)(in[3] * scale);

    const unsigned char xField = (unsigned char)(x + 7);
    const unsigned char yField = (unsigned char)(y + 7);
    const unsigned char zField = (unsigned char)(z + 7);
    const unsigned char wField = (unsigned char)(w + 7);

    const unsigned char first = (unsigned char)(xField | (unsigned char)(yField << 4));
    const unsigned char second = (unsigned char)(zField | (unsigned char)(wField << 4));

    out[0] = first;
    out[1] = second;
    return (long long)((w & ~0xFFLL) | second);
}
