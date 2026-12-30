// name: png_do_rgb_to_gray  // src: GUESS (confidence: medium) (libpng: turns a colour row into grey)
// sub_14119ea10 -- libpng png_do_rgb_to_gray(png, row_info, row): convert an RGB / RGBA row in place to gray
// (+alpha) using the coefficient words at png+0x40a/+0x40c/+0x40e (red/green/blue, 15-bit fixed point), with
// optional 8-bit (gamma_to_1 +0x2a8 / gamma_from_1 +0x2b0) or 16-bit (+0x2c8 / +0x2c0, shift +0x290) tables.
// Returns non-zero if any pixel had unequal R/G/B channels. Then updates the row_info channels/depth/rowbytes.

namespace {
// Struct_14119ea10_ri: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119ea10_ri {
    unsigned char _pad_0[0x8];
    unsigned char colorType;                // 08  src: GUESS (medium)
    unsigned char bitDepth[0x1];           // 09  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char channels[0x1];           // 0A  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char pixelDepth[0x5];           // 0B  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14119ea10_ri) == 0x10, "Struct_14119ea10_ri layout");
}

namespace {
// Struct_14119ea10_png: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14119ea10_png {
    unsigned char _pad_0[0x290];
    unsigned short gammaShift;  // 290  src: GUESS (medium)
    unsigned char _pad_292[0x16];
    long long gammaFromLinear;                   // 2A8  src: GUESS (medium)
    long long gammaToLinear;                   // 2B0  src: GUESS (medium)
    unsigned char _pad_2B8[0x8];
    long long wideGammaFromLinear;                   // 2C0  src: GUESS (medium)
    long long wideGammaToLinear;                   // 2C8  src: GUESS (medium)
    unsigned char _pad_2D0[0x13A];
    unsigned short redCoefficient;              // 40A  src: GUESS (medium)
    unsigned short greenCoefficient;              // 40C  src: GUESS (medium)
    unsigned short blueCoefficient;              // 40E  src: GUESS (medium)
};
static_assert(sizeof(Struct_14119ea10_png) == 0x410, "Struct_14119ea10_png layout");
}
// locals: src: GUESS (confidence: low) (named from their use)
#define CC(a, b) ((unsigned short)(((unsigned)(a) << 8) | (b)))
extern "C" unsigned sub_14119ea10(Struct_14119ea10_png* png, Struct_14119ea10_ri* ri, unsigned char* row) {
    unsigned width = *(unsigned*)ri;
    unsigned long long n = width;
    unsigned rc = 0;
    unsigned flag = rc;
    if (((unsigned char)((unsigned*)ri)[2] & 2) != 0) {
        unsigned short b_c = png->blueCoefficient;
        unsigned g_c = png->greenCoefficient;
        unsigned r_c = png->redCoefficient;
        unsigned char* src;
        unsigned char* dst;
        unsigned char bv;
        unsigned short w0, w1, w2;
        unsigned v;
        if ((unsigned char)((unsigned*)ri)[2] == 2) {
            if (*((char*)ri->bitDepth) == 8) {
                if (png->gammaFromLinear == 0 || png->gammaToLinear == 0) {
                    src = row;
                    dst = row;
                    if (width != 0) {
                        do {
                            bv = *src;
                            if (bv == src[1] && bv == src[2]) {
                                *dst = src[2];
                            } else {
                                rc = 1;
                                *dst = (unsigned)src[2] * (unsigned)b_c + src[1] * g_c + bv * r_c >> 0xf;
                            }
                            n = n - 1;
                            src = src + 3;
                            dst = dst + 1;
                        } while (n != 0);
                    }
                } else if (width != 0) {
                    n = width;
                    src = row;
                    dst = row;
                    do {
                        long long t = png->gammaToLinear;
                        bv = *(unsigned char*)((unsigned long long)*src + t);
                        if (bv == *(unsigned char*)((unsigned long long)src[1] + t) &&
                            bv == *(unsigned char*)((unsigned long long)src[2] + t)) {
                            *dst = src[2];
                        } else {
                            rc = 1;
                            *dst = *(unsigned char*)((unsigned long long)((unsigned)*(unsigned char*)((unsigned long long)src[2] + t) * (unsigned)b_c +
                                                                              *(unsigned char*)((unsigned long long)src[1] + t) * g_c +
                                                                              bv * r_c >>
                                                                          0xf) +
                                                     png->gammaFromLinear);
                        }
                        dst = dst + 1;
                        n = n - 1;
                        src = src + 3;
                    } while (n != 0);
                }
            } else if (png->wideGammaToLinear == 0 || png->wideGammaFromLinear == 0) {
                src = row;
                dst = row;
                rc = 0;
                if (width != 0) {
                    do {
                        w0 = CC(*src, src[1]);
                        if (w0 != CC(src[2], src[3]) || w0 != CC(src[4], src[5])) flag = 1;
                        v = (unsigned)CC(src[4], src[5]) * (unsigned)b_c + CC(src[2], src[3]) * g_c + w0 * r_c >> 0xf;
                        *dst = v >> 8;
                        dst[1] = v;
                        n = n - 1;
                        src = src + 6;
                        dst = dst + 2;
                        rc = flag;
                    } while (n != 0);
                }
            } else {
                src = row;
                dst = row;
                if (width != 0) {
                    do {
                        w0 = CC(*src, src[1]);
                        w1 = CC(src[2], src[3]);
                        w2 = CC(src[4], src[5]);
                        if (w0 != w1 || w0 != w2) {
                            long long t = png->wideGammaToLinear;
                            unsigned char sh = png->gammaShift;
                            v = *(unsigned short*)(*(long long*)(t + (((unsigned long long)w0 & 0xff) >> (sh & 0x3f)) * 8) + (unsigned long long)*src * 2) * r_c +
                                        ((unsigned short*)(*(long long*)(t + (((unsigned long long)w1 & 0xff) >> (sh & 0x3f)) * 8)))[(unsigned long long)src[2]] * g_c +
                                        (unsigned)((unsigned short*)(((long long*)t)[(((unsigned long long)w2 & 0xff) >> (sh & 0x3f))]))[(unsigned long long)src[4]] * (unsigned)b_c >>
                                    0xf &
                                0xffff;
                            rc = 1;
                            w0 = *(unsigned short*)(((long long*)png->wideGammaFromLinear)[(((unsigned long long)v & 0xff) >> (sh & 0x3f))] + (unsigned long long)(v >> 8) * 2);
                        }
                        *dst = w0 >> 8;
                        dst[1] = w0;
                        n = n - 1;
                        src = src + 6;
                        dst = dst + 2;
                    } while (n != 0);
                }
            }
        }
        unsigned bc = b_c;
        n = width;
        if ((char)((unsigned*)ri)[2] == 6) {
            if (*((char*)ri->bitDepth) == 8) {
                if (png->gammaFromLinear == 0 || png->gammaToLinear == 0) {
                    src = row;
                    if (width != 0) {
                        do {
                            bv = *src;
                            if (bv != src[1] || bv != src[2]) rc = 1;
                            *row = src[2] * bc + src[1] * g_c + bv * r_c >> 0xf;
                            row[1] = src[3];
                            row = row + 2;
                            n = n - 1;
                            src = src + 4;
                        } while (n != 0);
                    }
                } else {
                    src = row;
                    if (width != 0) {
                        do {
                            long long t = png->gammaToLinear;
                            bv = *(unsigned char*)((unsigned long long)*src + t);
                            if (bv != *(unsigned char*)((unsigned long long)src[1] + t) ||
                                bv != *(unsigned char*)((unsigned long long)src[2] + t))
                                rc = 1;
                            *row = *(unsigned char*)((unsigned long long)(*(unsigned char*)((unsigned long long)src[2] + t) * bc +
                                                                              *(unsigned char*)((unsigned long long)src[1] + t) * g_c +
                                                                              bv * r_c >>
                                                                          0xf) +
                                                     png->gammaFromLinear);
                            row[1] = src[3];
                            row = row + 2;
                            n = n - 1;
                            src = src + 4;
                        } while (n != 0);
                    }
                }
            } else if (png->wideGammaToLinear == 0 || png->wideGammaFromLinear == 0) {
                src = row;
                if (width != 0) {
                    do {
                        b_c = CC(*src, src[1]);
                        if (b_c != CC(src[2], src[3]) || b_c != CC(src[4], src[5])) rc = 1;
                        unsigned pixelSum = CC(src[4], src[5]) * bc + CC(src[2], src[3]) * g_c + b_c * r_c >> 0xf;
                        *row = pixelSum >> 8;
                        row[1] = pixelSum;
                        row[2] = src[6];
                        row[3] = src[7];
                        row = row + 4;
                        n = n - 1;
                        src = src + 8;
                    } while (n != 0);
                }
            } else {
                src = row;
                if (width != 0) {
                    do {
                        b_c = CC(*src, src[1]);
                        w1 = CC(src[2], src[3]);
                        w2 = CC(src[4], src[5]);
                        if (b_c != w1 || b_c != w2) {
                            long long t = png->wideGammaToLinear;
                            unsigned char sh = png->gammaShift;
                            unsigned pixelSum = *(unsigned short*)(((long long*)t)[(((unsigned long long)b_c & 0xff) >> (sh & 0x3f))] + (unsigned long long)*src * 2) * r_c +
                                                  ((unsigned short*)(*(long long*)(t + (((unsigned long long)w1 & 0xff) >> (sh & 0x3f)) * 8)))[(unsigned long long)src[2]] * g_c +
                                                  ((unsigned short*)(*(long long*)(t + (((unsigned long long)w2 & 0xff) >> (sh & 0x3f)) * 8)))[(unsigned long long)src[4]] * bc >>
                                              0xf &
                                          0xffff;
                            rc = 1;
                            b_c = *(unsigned short*)(((long long*)png->wideGammaFromLinear)[(((unsigned long long)pixelSum & 0xff) >> (sh & 0x3f))] + (unsigned long long)(pixelSum >> 8) * 2);
                        }
                        *row = b_c >> 8;
                        row[1] = b_c;
                        row[2] = src[6];
                        row[3] = src[7];
                        row = row + 4;
                        n = n - 1;
                        src = src + 8;
                    } while (n != 0);
                }
            }
        }
        *((char*)ri->channels) = *((char*)ri->channels) + -2;
        ri->colorType = (unsigned char)((unsigned*)ri)[2] & 0xfd;
        bv = *((char*)ri->bitDepth) * *((char*)ri->channels);
        *((unsigned char*)ri->pixelDepth) = bv;
        if (7 < bv) {
            ((unsigned*)ri)[1] = (bv >> 3) * width;
            return rc;
        }
        ((unsigned*)ri)[1] = bv * width + 7 >> 3;
    }
    return rc;
}
