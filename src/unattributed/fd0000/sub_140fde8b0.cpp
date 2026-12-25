// name: Float16ToFloat32  // src: GUESS (confidence: high) (converts 16-bit IEEE half to float; handles inf/nan, denormals, zero; callers read half floats)
// sub_140fde8b0: IEEE half (16-bit, in cx) -> float. Handles inf/nan (exp 0x1f -> 0xff), denormals (normalised by
// shifting) and zero (exponent 0 after the +0x70 bias).
extern "C" float sub_140fde8b0(unsigned short half_bits /* src: GUESS (high) */) {
    unsigned int half_wide = half_bits;  // src: GUESS (medium)
    int mantissa = half_bits & 0x3ff;  // src: GUESS (medium)
    int exponent;  // src: GUESS (medium)
    if ((half_wide & 0x7c00) == 0x7c00) {
        exponent = 0x8f;
    } else if ((half_wide & 0x7c00) != 0) {
        exponent = (half_wide >> 10) & 0x1f;
    } else if (mantissa) {
        exponent = 1;
        do {
            --exponent;
            mantissa = (unsigned short)(2 * mantissa);
        } while ((mantissa & 0x400) == 0);
        mantissa &= 0x3ff;
    } else {
        exponent = -112;
    }
    unsigned int result_bits = ((unsigned int)(exponent + 0x70) << 23) | ((unsigned int)(mantissa | (8 * (half_wide & 0xffff8000))) << 13);  // src: GUESS (medium)
    union {
        unsigned int u;
        float f;
    } conv;  // src: GUESS (medium)
    conv.u = result_bits;
    return conv.f;
}
