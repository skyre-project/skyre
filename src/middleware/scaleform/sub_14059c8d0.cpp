// name: stbi__YCbCr_to_RGB_row  // src: GUESS (confidence: high) (the same steps as the function of stb_image: JPEG's YCbCr to RGBA in 20-bit fixed point; set up as the converter of the JPEG decoder)
// sub_14059c8d0: Converts a row of JPEG samples (luma, blue and red difference) to RGBA pixels with an opaque alpha; `step` is the
// distance between two output pixels.
namespace {

// Fixed point with 20 bits after the point; src: GUESS (high) (the constants of the asm)
const int kRedFromCr = 0x166F00;  // 1.402
const int kGreenFromCr = 0xB6D00;  // 0.71414 (subtracted)
const int kGreenFromCb = 0x58200;  // 0.34414 (subtracted)
const int kBlueFromCb = 0x1C5A00;  // 1.772
const int kHalf = 1 << 19;

__forceinline unsigned char Clamp(int value) {
    if ((unsigned)value > 255)
        return value < 0 ? 0 : 255;
    return (unsigned char)value;
}

}  // namespace

extern "C" void sub_14059c8d0(unsigned char* out /* src: GUESS (high) */, const unsigned char* y /* src: GUESS (high) */, const unsigned char* cb /* src: GUESS (high) */,
                              const unsigned char* cr /* src: GUESS (high) */, int count /* src: GUESS (high) */, int step /* src: GUESS (high) */) {
    for (long long i = 0; i < count; ++i) {
        const int luma = (y[i] << 20) + kHalf;
        const int blueDiff = cb[i] - 128;
        const int redDiff = cr[i] - 128;
        const int red = (luma + redDiff * kRedFromCr) >> 20;
        const int green = (int)(luma + ((-blueDiff * kGreenFromCb) & 0xFFFF0000) + -redDiff * kGreenFromCr) >> 20;
        const int blue = (luma + blueDiff * kBlueFromCb) >> 20;
        out[0] = Clamp(red);
        out[1] = Clamp(green);
        out[2] = Clamp(blue);
        out[3] = 255;
        out += step;
    }
}
