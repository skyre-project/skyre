// name: stbi__YCbCr_to_RGB_row  // src: GUESS (confidence: high) (the colour conversion row of the JPEG decoder of the stb_image library, with its 20-bit fixed-point constants; the decoder around it is the same library)
// sub_1415d9f80: converts one row of a decoded JPEG picture from luma and two chroma values to opaque RGBA.

namespace {

// A factor with 12 digits behind the binary point, shifted up by 8 as the sums below need it. src: GUESS (confidence: high)
constexpr int Fixed(double factor) { return (int)(factor * 4096.0 + 0.5) << 8; }

__forceinline unsigned char Clamped(int fixedColour) {
    const int colour = fixedColour >> 20;
    if (colour < 0)
        return 0;
    return colour > 255 ? 255 : (unsigned char)colour;
}

}  // namespace

extern "C" void sub_1415d9f80(unsigned char* pixel /* src: GUESS (high) */, const unsigned char* luma /* src: GUESS (high) */,
                              const unsigned char* blueChroma /* src: GUESS (high) */, const unsigned char* redChroma /* src: GUESS (high) */,
                              int count /* src: GUESS (high) */, int pixelBytes /* src: GUESS (high) */) {
    for (int i = 0; i < count; ++i, pixel += pixelBytes) {
        const int brightness = (luma[i] << 20) + (1 << 19);  // src: GUESS (high) with one half for rounding
        const int red = redChroma[i] - 128;  // src: GUESS (high)
        const int blue = blueChroma[i] - 128;  // src: GUESS (high)
        pixel[0] = Clamped(brightness + red * Fixed(1.40200));
        pixel[1] = Clamped(brightness - red * Fixed(0.71414) + ((blue * -Fixed(0.34414)) & 0xFFFF0000));
        pixel[2] = Clamped(brightness + blue * Fixed(1.77200));
        pixel[3] = 255;
    }
}
