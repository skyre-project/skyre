// name: FloatToHalf  // src: GUESS (confidence: medium) (Rounds float bits to IEEE half: 0x477FE000 overflow cap, 0x38800000 denormal shift, sign carried ove)
// sub_141015320 -- float -> IEEE half conversion (round-to-nearest-even; overflow -> inf, NaN -> 0x7FFF,
// denormals via shift), sign carried over.
extern "C" unsigned short sub_141015320(float f) {
    unsigned bits = *(unsigned*)&f;
    unsigned sign = (bits >> 16) & 0x8000;
    unsigned a = bits & 0x7FFFFFFF;
    if (a > 0x477FE000) {
        unsigned short r = ((a & 0x7F800000) == 0x7F800000 && (a & 0x7FFFFF) != 0) ? 0x7FFF : 0x7C00;
        return r | sign;
    }
    if (a == 0)
        return sign;
    unsigned v;
    if (a < 0x38800000)
        v = ((a & 0x7FFFFF) | 0x800000) >> (0x71 - (a >> 23));
    else
        v = a + 0xC8000000;
    return (((v >> 13) & 1) + v + 0xFFF) >> 13 & 0x7FFF | sign;
}
