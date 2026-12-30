// name: png_init_read_transformations  // src: GUESS (confidence: medium) (libpng: works the read transformations out before the first row)
// sub_14119f460: libpng png_init_read_transformations
#include "types/Struct_14119b590.h"
#include <stdint.h>
#include <math.h>

namespace {
// Struct_14119f460_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119f460_b {
    unsigned char _pad_0[0x272];
    unsigned char unk272[0x6];  // 272  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14119f460_b) == 0x278, "Struct_14119f460_b layout");
}

extern "C" void png_build_gamma_table(Struct_14119b590* png_ptr);

namespace {

struct PngColor {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
};

struct PngColor16 {
    uint8_t index;
    uint16_t red;
    uint16_t green;
    uint16_t blue;
    uint16_t gray;
};

struct PngColor8 {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
    uint8_t gray;
    uint8_t alpha;
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14119f460(Struct_14119b590* b) {
    int color_type = b->unk256;
    uint32_t transformations = b->unk154;

    if (((transformations & 0x100) != 0 && (color_type & 2) == 0) ||
        ((transformations & 0x4180) == 0x4080 &&
         b->unk26A == b->unk26C &&
         b->unk26A == b->unk26E)) {
        if ((transformations & 0x100) == 0 || (color_type & 2) != 0) {
            b->unk270 = b->unk26A;
        }
        b->unk14C |= 0x800u;
    }

    if ((transformations & 0x1100) == 0x1100) {
        if ((color_type & 2) == 0) {
            switch (b->unk257) {
            case 1: {
                uint16_t g = b->unk270 * 0xff;
                b->unk270 = g;
                b->unk26E = g;
                b->unk26C = g;
                b->unk26A = g;
                if ((transformations & 0x2000000) == 0) {
                    uint16_t tg = b->unk2F0 * 0xff;
                    b->unk2F0 = tg;
                    b->unk2EE = tg;
                    b->unk2EC = tg;
                    b->unk2EA = tg;
                }
                break;
            }
            case 2: {
                uint16_t g = b->unk270 * 0x55;
                b->unk270 = g;
                b->unk26E = g;
                b->unk26C = g;
                b->unk26A = g;
                if ((transformations & 0x2000000) == 0) {
                    uint16_t tg = b->unk2F0 * 0x55;
                    b->unk2F0 = tg;
                    b->unk2EE = tg;
                    b->unk2EC = tg;
                    b->unk2EA = tg;
                }
                break;
            }
            case 4: {
                uint16_t g = b->unk270 * 0x11;
                b->unk270 = g;
                b->unk26E = g;
                b->unk26C = g;
                b->unk26A = g;
                if ((transformations & 0x2000000) == 0) {
                    uint16_t tg = b->unk2F0 * 0x11;
                    b->unk2F0 = tg;
                    b->unk2EE = tg;
                    b->unk2EC = tg;
                    b->unk2EA = tg;
                }
                break;
            }
            case 8:
            case 16: {
                uint16_t g = b->unk270;
                b->unk26E = g;
                b->unk26C = g;
                b->unk26A = g;
                break;
            }
            }
        } else if (color_type == 3) {
            uint8_t idx = b->unk268;
            PngColor* pal = (PngColor*)b->unk240;
            b->unk26A = pal[idx].red;
            b->unk26C = pal[idx].green;
            b->unk26E = pal[idx].blue;

            if ((transformations & 0x2080000) == 0x80000) {
                int num_trans = b->unk24A;
                for (int i = 0; i < num_trans; ++i) {
                    uint8_t* trans_alpha = (uint8_t*)b->unk2E0;
                    trans_alpha[i] = 0xff - trans_alpha[i];
                }
            }
        }
    }

    *(PngColor16*)((Struct_14119f460_b*)b)->unk272 = *(PngColor16*)&b->unk268;

    if (color_type == 3 && b->unk24A != 0 &&
        fabs((double)(b->unk298 * b->unk294) - 1.0) < 0.05) {
        int k = 0;
        int num_trans = b->unk24A;
        uint8_t* trans_alpha = (uint8_t*)b->unk2E0;
        for (int i = 0; i < num_trans; ++i) {
            uint8_t a = trans_alpha[i];
            if (a != 0 && a != 0xff) {
                k = 1;
            }
        }
        if (k == 0) {
            b->unk154 &= ~0x2000u;
        }
    }

    uint32_t trans2 = b->unk154;
    if ((trans2 & 0x602000) != 0 && b->unk294 != 0.0f) {
        png_build_gamma_table(b);

        if ((b->unk154 & 0x80) != 0) {
            if (color_type == 3) {
                PngColor back, back_1;
                uint8_t bg_gamma_type = b->unk260;
                PngColor* palette = (PngColor*)b->unk240;
                int num_palette = b->unk248;

                if (bg_gamma_type == 2) {
                    uint8_t* gt = (uint8_t*)b->unk2A0;
                    uint16_t br = b->unk26A;
                    uint16_t bg = b->unk26C;
                    uint16_t bb = b->unk26E;
                    back.red = gt[br];
                    back.green = gt[bg];
                    back.blue = gt[bb];

                    uint8_t* gto1 = (uint8_t*)b->unk2B0;
                    back_1.red = gto1[br];
                    back_1.green = gto1[bg];
                    back_1.blue = gto1[bb];
                } else {
                    double g = 1.0;
                    double gs = 1.0;
                    switch (bg_gamma_type) {
                    case 1:
                        g = b->unk298;
                        gs = 1.0;
                        break;
                    case 2:
                        g = 1.0 / b->unk294;
                        gs = 1.0 / (b->unk294 * b->unk298);
                        break;
                    case 3:
                        g = 1.0 / b->unk264;
                        gs = 1.0 / (b->unk264 * b->unk298);
                        break;
                    }

                    if (fabs(gs - 1.0) < 0.05) {
                        back.red = b->unk26A;
                        back.green = b->unk26C;
                        back.blue = b->unk26E;
                    } else {
                        back.red = pow((double)b->unk26A / 255.0, gs) * 255.0 + 0.5;
                        back.green = pow((double)b->unk26C / 255.0, gs) * 255.0 + 0.5;
                        back.blue = pow((double)b->unk26E / 255.0, gs) * 255.0 + 0.5;
                    }
                    back_1.red = pow((double)b->unk26A / 255.0, g) * 255.0 + 0.5;
                    back_1.green = pow((double)b->unk26C / 255.0, g) * 255.0 + 0.5;
                    back_1.blue = pow((double)b->unk26E / 255.0, g) * 255.0 + 0.5;
                }

                for (int i = 0; i < num_palette; ++i) {
                    if (i < b->unk24A && ((uint8_t*)b->unk2E0)[i] != 0xff) {
                        uint8_t a = ((uint8_t*)b->unk2E0)[i];
                        if (a == 0) {
                            palette[i] = back;
                        } else {
                            uint8_t v = ((uint8_t*)b->unk2B0)[palette[i].red];
                            uint16_t w = (uint16_t)v * a + (uint16_t)back_1.red * (0xff - a) + 0x80;
                            palette[i].red = ((uint8_t*)b->unk2A8)[(uint8_t)((w + (w >> 8)) >> 8)];

                            uint8_t alphaGreen = ((uint8_t*)b->unk2E0)[i];
                            v = ((uint8_t*)b->unk2B0)[palette[i].green];
                            w = (uint16_t)v * alphaGreen + (uint16_t)back_1.green * (0xff - alphaGreen) + 0x80;
                            palette[i].green = ((uint8_t*)b->unk2A8)[(uint8_t)((w + (w >> 8)) >> 8)];

                            uint8_t alphaBlue = ((uint8_t*)b->unk2E0)[i];
                            v = ((uint8_t*)b->unk2B0)[palette[i].blue];
                            w = (uint16_t)v * alphaBlue + (uint16_t)back_1.blue * (0xff - alphaBlue) + 0x80;
                            palette[i].blue = ((uint8_t*)b->unk2A8)[(uint8_t)((w + (w >> 8)) >> 8)];
                        }
                    } else {
                        palette[i].red = ((uint8_t*)b->unk2A0)[palette[i].red];
                        palette[i].green = ((uint8_t*)b->unk2A0)[palette[i].green];
                        palette[i].blue = ((uint8_t*)b->unk2A0)[palette[i].blue];
                    }
                }
            } else {
                double m = (double)(unsigned int)((1 << b->unk257) - 1);
                double g = 1.0;
                double gs = 1.0;

                switch (b->unk260) {
                case 1:
                    g = b->unk298;
                    gs = 1.0;
                    break;
                case 2:
                    g = 1.0 / b->unk294;
                    gs = 1.0 / (b->unk294 * b->unk298);
                    break;
                case 3:
                    g = 1.0 / b->unk264;
                    gs = 1.0 / (b->unk264 * b->unk298);
                    break;
                }

                double g_val = (double)b->unk270 / m;
                uint16_t b1_gray = pow(g_val, g) * m + 0.5;
                b->unk27A = b1_gray;
                uint16_t b_gray = pow(g_val, gs) * m + 0.5;
                b->unk270 = b_gray;

                uint16_t orig_r = b->unk26A;
                uint16_t orig_g = b->unk26C;
                uint16_t orig_b = b->unk26E;

                if (orig_r == orig_g && orig_r == orig_b && orig_r == b_gray) {
                    b->unk278 = b1_gray;
                    b->unk276 = b1_gray;
                    b->unk274 = b1_gray;
                    b->unk26E = b_gray;
                    b->unk26C = b_gray;
                    b->unk26A = b_gray;
                } else {
                    double r_val = (double)orig_r / m;
                    b->unk274 = pow(r_val, g) * m + 0.5;
                    double gr_val = (double)orig_g / m;
                    b->unk276 = pow(gr_val, g) * m + 0.5;
                    double bl_val = (double)orig_b / m;
                    b->unk278 = pow(bl_val, g) * m + 0.5;

                    b->unk26A = pow(r_val, gs) * m + 0.5;
                    b->unk26C = pow(gr_val, gs) * m + 0.5;
                    b->unk26E = pow(bl_val, gs) * m + 0.5;
                }
            }
        } else if (color_type == 3) {
            int num_palette = b->unk248;
            PngColor* palette = (PngColor*)b->unk240;
            for (int i = 0; i < num_palette; ++i) {
                palette[i].red = ((uint8_t*)b->unk2A0)[palette[i].red];
                palette[i].green = ((uint8_t*)b->unk2A0)[palette[i].green];
                palette[i].blue = ((uint8_t*)b->unk2A0)[palette[i].blue];
            }
        }
    } else if ((trans2 & 0x80) != 0 && color_type == 3) {
        int istop = b->unk24A;
        PngColor back;
        back.red = b->unk26A;
        back.green = b->unk26C;
        back.blue = b->unk26E;
        PngColor* palette = (PngColor*)b->unk240;

        for (int i = 0; i < istop; ++i) {
            uint8_t a = ((uint8_t*)b->unk2E0)[i];
            if (a == 0) {
                palette[i] = back;
            } else if (a != 0xff) {
                uint16_t w = (uint16_t)palette[i].red * a + (uint16_t)back.red * (0xff - a) + 0x80;
                palette[i].red = (w + (w >> 8)) >> 8;

                uint8_t alphaGreen = ((uint8_t*)b->unk2E0)[i];
                w = (uint16_t)palette[i].green * alphaGreen + (uint16_t)back.green * (0xff - alphaGreen) + 0x80;
                palette[i].green = (w + (w >> 8)) >> 8;

                uint8_t alphaBlue = ((uint8_t*)b->unk2E0)[i];
                w = (uint16_t)palette[i].blue * alphaBlue + (uint16_t)back.blue * (0xff - alphaBlue) + 0x80;
                palette[i].blue = (w + (w >> 8)) >> 8;
            }
        }
    }

    if ((b->unk154 & 0x8) != 0 && color_type == 3) {
        uint16_t istop = b->unk248;
        int sr = 8 - b->unk2D0;
        int sg = 8 - b->unk2D1;
        int sb = 8 - b->unk2D2;

        if (sr < 0 || sr > 8) sr = 0;
        if (sg < 0 || sg > 8) sg = 0;
        if (sb < 0 || sb > 8) sb = 0;

        for (uint16_t i = 0; i < istop; ++i) {
            PngColor* palette = (PngColor*)b->unk240;
            palette[i].red >>= sr;
            palette = (PngColor*)b->unk240;
            palette[i].green >>= sg;
            palette = (PngColor*)b->unk240;
            palette[i].blue >>= sb;
        }
    }
}
