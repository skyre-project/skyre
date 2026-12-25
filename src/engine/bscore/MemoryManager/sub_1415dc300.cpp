// name: stbi__idct_block  // src: GUESS (confidence: high) (stb_image, public domain: the same factors and rounding in the JPEG reader)
// sub_1415dc300: turns the 64 frequencies of a block of a JPEG picture into 8 x 8 brightness values (the inverse cosine transform in whole numbers):
// first each column, then each row, which is also where the values get their place in 0..255.

namespace {

// The factors have 12 binary places.
constexpr int Fixed(double factor) { return (int)(factor * 4096 + (factor < 0 ? -0.5 : 0.5)); }

// What the even and the odd frequencies of one line contribute: value i is even[i] + odd[i], value 7 - i is even[i] - odd[i].
struct HalfSums {  // src: GUESS (confidence: high)
    int even[4];
    int odd[4];
};

__forceinline HalfSums Transform(int s0, int s1, int s2, int s3, int s4, int s5, int s6, int s7, int rounding) {
    const int turned = (s2 + s6) * Fixed(0.5411961);
    const int inner = turned - s6 * 7567;
    const int outer = turned + s2 * Fixed(0.765366865);
    const int sum = (s0 + s4) * 4096 + rounding;
    const int difference = (s0 - s4) * 4096 + rounding;

    const int all = (s7 + s3 + s5 + s1) * Fixed(1.175875602);
    const int with17 = all - (s7 + s1) * 3685;
    const int with35 = all - (s5 + s3) * 10497;
    const int with37 = (s7 + s3) * -8034;
    const int with15 = (s5 + s1) * -1597;

    HalfSums sums;
    sums.even[0] = sum + outer;
    sums.even[1] = difference + inner;
    sums.even[2] = difference - inner;
    sums.even[3] = sum - outer;
    sums.odd[0] = s1 * Fixed(1.501321110) + with17 + with15;
    sums.odd[1] = s3 * Fixed(3.072711026) + with35 + with37;
    sums.odd[2] = s5 * Fixed(2.053119869) + with35 + with15;
    sums.odd[3] = s7 * Fixed(0.298631336) + with17 + with37;
    return sums;
}

__forceinline unsigned char Clamp(int value) {
    if ((unsigned int)value > 255)
        return value < 0 ? 0 : 255;
    return (unsigned char)value;
}

// The results keep two binary places.
__forceinline void TransformColumn(const short* in, int* out) {
    if (!in[8] && !in[16] && !in[24] && !in[32] && !in[40] && !in[48] && !in[56]) {
        for (int i = 0; i < 8; ++i)
            out[i * 8] = in[0] * 4;
        return;
    }
    const HalfSums sums = Transform(in[0], in[8], in[16], in[24], in[32], in[40], in[48], in[56], 1 << 9);
    for (int i = 0; i < 4; ++i) {
        out[i * 8] = (sums.even[i] + sums.odd[i]) >> 10;
        out[(7 - i) * 8] = (sums.even[i] - sums.odd[i]) >> 10;
    }
}

__forceinline void TransformRow(const int* in, unsigned char* out) {
    const HalfSums sums = Transform(in[0], in[1], in[2], in[3], in[4], in[5], in[6], in[7], (1 << 16) + (128 << 17));
    for (int i = 0; i < 4; ++i) {
        out[i] = Clamp((sums.even[i] + sums.odd[i]) >> 17);
        out[7 - i] = Clamp((sums.even[i] - sums.odd[i]) >> 17);
    }
}

}  // namespace

extern "C" void sub_1415dc300(unsigned char* pixels /* src: GUESS (high) */, int pitch /* src: GUESS (high) */, const short* frequencies /* src: GUESS (high) */) {
    int lines[64];  // src: GUESS (medium)
    for (int column = 0; column < 8; ++column)  // src: GUESS (high)
        TransformColumn(frequencies + column, lines + column);
    for (int row = 0; row < 8; ++row)  // src: GUESS (high)
        TransformRow(lines + row * 8, pixels + (long long)row * pitch);
}
