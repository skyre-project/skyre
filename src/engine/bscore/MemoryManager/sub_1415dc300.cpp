// name: stbi__idct_block  // src: GUESS (confidence: high) (stb_image, public domain: the same factors and rounding in the JPEG reader)
// sub_1415dc300: turns the 64 frequencies of a block of a JPEG picture into 8 x 8 brightness values (the inverse cosine transform in whole numbers):
// first each column, then each row, which is also where the values get their place in 0..255.
#include <stdint.h>

namespace {

#define STBI__F2F(x) ((int)(((x) * 4096 + 0.5)))
#define STBI__FSH(x) ((x) << 12)

#define STBI__IDCT_1D(s0, s1, s2, s3, s4, s5, s6, s7) \
    int t0, t1, t2, t3, p1, p2, p3, p4, p5, x0, x1, x2, x3; \
    p2 = s2; \
    p3 = s6; \
    p1 = (p2 + p3) * STBI__F2F(0.5411961f); \
    t2 = p1 + p3 * STBI__F2F(-1.847759065f); \
    t3 = p1 + p2 * STBI__F2F(0.765366865f); \
    p2 = s0; \
    p3 = s4; \
    t0 = STBI__FSH(p2 + p3); \
    t1 = STBI__FSH(p2 - p3); \
    x0 = t0 + t3; \
    x3 = t0 - t3; \
    x1 = t1 + t2; \
    x2 = t1 - t2; \
    t0 = s7; \
    t1 = s5; \
    t2 = s3; \
    t3 = s1; \
    p3 = t0 + t2; \
    p4 = t1 + t3; \
    p1 = t0 + t3; \
    p2 = t1 + t2; \
    p5 = (p3 + p4) * STBI__F2F(1.175875602f); \
    t0 = t0 * STBI__F2F(0.298631336f); \
    t1 = t1 * STBI__F2F(2.053119869f); \
    t2 = t2 * STBI__F2F(3.072711026f); \
    t3 = t3 * STBI__F2F(1.501321110f); \
    p1 = p5 + p1 * STBI__F2F(-0.899976223f); \
    p2 = p5 + p2 * STBI__F2F(-2.562915447f); \
    p3 = p3 * STBI__F2F(-1.961570560f); \
    p4 = p4 * STBI__F2F(-0.390180644f); \
    t3 += p1 + p4; \
    t2 += p2 + p3; \
    t1 += p2 + p4; \
    t0 += p1 + p3;

__forceinline uint8_t stbi_clamp(int x) {
    if ((unsigned int)x > 255) {
        if (x < 0) return 0;
        if (x > 255) return 255;
    }
    return (uint8_t)x;
}

}  // namespace

extern "C" void sub_1415dc300(uint8_t* out, int out_stride, int16_t* data) {
    int i, val[64], *v = val;
    uint8_t* o;
    int16_t* d = data;

    for (i = 0; i < 8; ++i, ++d, ++v) {
        if (d[8] == 0 && d[16] == 0 && d[24] == 0 && d[32] == 0 && d[40] == 0 && d[48] == 0 && d[56] == 0) {
            int dcterm = d[0] << 2;
            v[0] = v[8] = v[16] = v[24] = v[32] = v[40] = v[48] = v[56] = dcterm;
        } else {
            STBI__IDCT_1D(d[0], d[8], d[16], d[24], d[32], d[40], d[48], d[56])
            x0 += 512;
            x1 += 512;
            x2 += 512;
            x3 += 512;
            v[0] = (x0 + t3) >> 10;
            v[56] = (x0 - t3) >> 10;
            v[8] = (x1 + t2) >> 10;
            v[48] = (x1 - t2) >> 10;
            v[16] = (x2 + t1) >> 10;
            v[40] = (x2 - t1) >> 10;
            v[24] = (x3 + t0) >> 10;
            v[32] = (x3 - t0) >> 10;
        }
    }

    for (i = 0, v = val, o = out; i < 8; ++i, v += 8, o += out_stride) {
        STBI__IDCT_1D(v[0], v[1], v[2], v[3], v[4], v[5], v[6], v[7])
        x0 += 65536 + (128 << 17);
        x1 += 65536 + (128 << 17);
        x2 += 65536 + (128 << 17);
        x3 += 65536 + (128 << 17);
        o[0] = stbi_clamp((x0 + t3) >> 17);
        o[7] = stbi_clamp((x0 - t3) >> 17);
        o[1] = stbi_clamp((x1 + t2) >> 17);
        o[6] = stbi_clamp((x1 - t2) >> 17);
        o[2] = stbi_clamp((x2 + t1) >> 17);
        o[5] = stbi_clamp((x2 - t1) >> 17);
        o[3] = stbi_clamp((x3 + t0) >> 17);
        o[4] = stbi_clamp((x3 - t0) >> 17);
    }
}
