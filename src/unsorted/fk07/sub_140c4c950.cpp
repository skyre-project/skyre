// name: GetFixedPointScale  // src: GUESS (confidence: medium) (returns 1/128 and 1/32768, the dequantization scales for 8-bit and 16-bit fixed-point values)
// sub_140c4c950: returns float scale factor for index 0 (1/128) or 1 (1/32768)
extern "C" float sub_140c4c950(int scaleIndex /* src: GUESS (medium) */) {
    switch (scaleIndex) {
    case 0:
        return 0.0078125f;
    case 1:
        return 0.000030517578125f;
    default:
        return 0.0f;
    }
}
