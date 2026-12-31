// name: png_init_read_transformations  // src: GUESS (confidence: medium) (libpng: works the read transformations out before the first row)
// sub_14119f460: libpng png_init_read_transformations
#include "types/png_struct.h"
#include <stdint.h>
#include <math.h>

namespace {
// Struct_14119f460_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14119f460_b {
    unsigned char _pad_0[0x272];
    unsigned char savedBackground[0x6];  // 272  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_14119f460_b) == 0x278, "Struct_14119f460_b layout");
}

extern "C" void png_build_gamma_table(png_struct* png_ptr);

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
extern "C" void sub_14119f460(png_struct* b) {
    int color_type = b->color_type;
    uint32_t transformations = b->transformations;

    if (((transformations & 0x100) != 0 && (color_type & 2) == 0) ||
        ((transformations & 0x4180) == 0x4080 &&
         b->background.red == b->background.green &&
         b->background.red == b->background.blue)) {
        if ((transformations & 0x100) == 0 || (color_type & 2) != 0) {
            b->background.gray = b->background.red;
        }
        b->mode |= 0x800u;
    }

    if ((transformations & 0x1100) == 0x1100) {
        if ((color_type & 2) == 0) {
            switch (b->bit_depth) {
            case 1: {
                uint16_t g = b->background.gray * 0xff;
                b->background.gray = g;
                b->background.blue = g;
                b->background.green = g;
                b->background.red = g;
                if ((transformations & 0x2000000) == 0) {
                    uint16_t tg = b->trans_values.gray * 0xff;
                    b->trans_values.gray = tg;
                    b->trans_values.blue = tg;
                    b->trans_values.green = tg;
                    b->trans_values.red = tg;
                }
                break;
            }
            case 2: {
                uint16_t g = b->background.gray * 0x55;
                b->background.gray = g;
                b->background.blue = g;
                b->background.green = g;
                b->background.red = g;
                if ((transformations & 0x2000000) == 0) {
                    uint16_t tg = b->trans_values.gray * 0x55;
                    b->trans_values.gray = tg;
                    b->trans_values.blue = tg;
                    b->trans_values.green = tg;
                    b->trans_values.red = tg;
                }
                break;
            }
            case 4: {
                uint16_t g = b->background.gray * 0x11;
                b->background.gray = g;
                b->background.blue = g;
                b->background.green = g;
                b->background.red = g;
                if ((transformations & 0x2000000) == 0) {
                    uint16_t tg = b->trans_values.gray * 0x11;
                    b->trans_values.gray = tg;
                    b->trans_values.blue = tg;
                    b->trans_values.green = tg;
                    b->trans_values.red = tg;
                }
                break;
            }
            case 8:
            case 16: {
                uint16_t g = b->background.gray;
                b->background.blue = g;
                b->background.green = g;
                b->background.red = g;
                break;
            }
            }
        } else if (color_type == 3) {
            uint8_t idx = b->background.index;
            PngColor* pal = (PngColor*)b->palette;
            b->background.red = pal[idx].red;
            b->background.green = pal[idx].green;
            b->background.blue = pal[idx].blue;

            if ((transformations & 0x2080000) == 0x80000) {
                int num_trans = b->num_trans;
                for (int i = 0; i < num_trans; ++i) {
                    uint8_t* trans_alpha = (uint8_t*)b->trans;
                    trans_alpha[i] = 0xff - trans_alpha[i];
                }
            }
        }
    }

    *(PngColor16*)((Struct_14119f460_b*)b)->savedBackground = *(PngColor16*)&b->background.index;

    if (color_type == 3 && b->num_trans != 0 &&
        fabs((double)(b->screen_gamma * b->gamma) - 1.0) < 0.05) {
        int k = 0;
        int num_trans = b->num_trans;
        uint8_t* trans_alpha = (uint8_t*)b->trans;
        for (int i = 0; i < num_trans; ++i) {
            uint8_t a = trans_alpha[i];
            if (a != 0 && a != 0xff) {
                k = 1;
            }
        }
        if (k == 0) {
            b->transformations &= ~0x2000u;
        }
    }

    uint32_t trans2 = b->transformations;
    if ((trans2 & 0x602000) != 0 && b->gamma != 0.0f) {
        png_build_gamma_table(b);

        if ((b->transformations & 0x80) != 0) {
            if (color_type == 3) {
                PngColor back, back_1;
                uint8_t bg_gamma_type = b->background_gamma_type;
                PngColor* palette = (PngColor*)b->palette;
                int num_palette = b->num_palette;

                if (bg_gamma_type == 2) {
                    uint8_t* gt = (uint8_t*)b->gamma_table;
                    uint16_t br = b->background.red;
                    uint16_t bg = b->background.green;
                    uint16_t bb = b->background.blue;
                    back.red = gt[br];
                    back.green = gt[bg];
                    back.blue = gt[bb];

                    uint8_t* gto1 = (uint8_t*)b->gamma_to_1;
                    back_1.red = gto1[br];
                    back_1.green = gto1[bg];
                    back_1.blue = gto1[bb];
                } else {
                    double g = 1.0;
                    double gs = 1.0;
                    switch (bg_gamma_type) {
                    case 1:
                        g = b->screen_gamma;
                        gs = 1.0;
                        break;
                    case 2:
                        g = 1.0 / b->gamma;
                        gs = 1.0 / (b->gamma * b->screen_gamma);
                        break;
                    case 3:
                        g = 1.0 / b->background_gamma;
                        gs = 1.0 / (b->background_gamma * b->screen_gamma);
                        break;
                    }

                    if (fabs(gs - 1.0) < 0.05) {
                        back.red = b->background.red;
                        back.green = b->background.green;
                        back.blue = b->background.blue;
                    } else {
                        back.red = pow((double)b->background.red / 255.0, gs) * 255.0 + 0.5;
                        back.green = pow((double)b->background.green / 255.0, gs) * 255.0 + 0.5;
                        back.blue = pow((double)b->background.blue / 255.0, gs) * 255.0 + 0.5;
                    }
                    back_1.red = pow((double)b->background.red / 255.0, g) * 255.0 + 0.5;
                    back_1.green = pow((double)b->background.green / 255.0, g) * 255.0 + 0.5;
                    back_1.blue = pow((double)b->background.blue / 255.0, g) * 255.0 + 0.5;
                }

                for (int i = 0; i < num_palette; ++i) {
                    if (i < b->num_trans && ((uint8_t*)b->trans)[i] != 0xff) {
                        uint8_t a = ((uint8_t*)b->trans)[i];
                        if (a == 0) {
                            palette[i] = back;
                        } else {
                            uint8_t v = ((uint8_t*)b->gamma_to_1)[palette[i].red];
                            uint16_t w = (uint16_t)v * a + (uint16_t)back_1.red * (0xff - a) + 0x80;
                            palette[i].red = ((uint8_t*)b->gamma_from_1)[(uint8_t)((w + (w >> 8)) >> 8)];

                            uint8_t alphaGreen = ((uint8_t*)b->trans)[i];
                            v = ((uint8_t*)b->gamma_to_1)[palette[i].green];
                            w = (uint16_t)v * alphaGreen + (uint16_t)back_1.green * (0xff - alphaGreen) + 0x80;
                            palette[i].green = ((uint8_t*)b->gamma_from_1)[(uint8_t)((w + (w >> 8)) >> 8)];

                            uint8_t alphaBlue = ((uint8_t*)b->trans)[i];
                            v = ((uint8_t*)b->gamma_to_1)[palette[i].blue];
                            w = (uint16_t)v * alphaBlue + (uint16_t)back_1.blue * (0xff - alphaBlue) + 0x80;
                            palette[i].blue = ((uint8_t*)b->gamma_from_1)[(uint8_t)((w + (w >> 8)) >> 8)];
                        }
                    } else {
                        palette[i].red = ((uint8_t*)b->gamma_table)[palette[i].red];
                        palette[i].green = ((uint8_t*)b->gamma_table)[palette[i].green];
                        palette[i].blue = ((uint8_t*)b->gamma_table)[palette[i].blue];
                    }
                }
            } else {
                double m = (double)(unsigned int)((1 << b->bit_depth) - 1);
                double g = 1.0;
                double gs = 1.0;

                switch (b->background_gamma_type) {
                case 1:
                    g = b->screen_gamma;
                    gs = 1.0;
                    break;
                case 2:
                    g = 1.0 / b->gamma;
                    gs = 1.0 / (b->gamma * b->screen_gamma);
                    break;
                case 3:
                    g = 1.0 / b->background_gamma;
                    gs = 1.0 / (b->background_gamma * b->screen_gamma);
                    break;
                }

                double g_val = (double)b->background.gray / m;
                uint16_t b1_gray = pow(g_val, g) * m + 0.5;
                b->background_1.gray = b1_gray;
                uint16_t b_gray = pow(g_val, gs) * m + 0.5;
                b->background.gray = b_gray;

                uint16_t orig_r = b->background.red;
                uint16_t orig_g = b->background.green;
                uint16_t orig_b = b->background.blue;

                if (orig_r == orig_g && orig_r == orig_b && orig_r == b_gray) {
                    b->background_1.blue = b1_gray;
                    b->background_1.green = b1_gray;
                    b->background_1.red = b1_gray;
                    b->background.blue = b_gray;
                    b->background.green = b_gray;
                    b->background.red = b_gray;
                } else {
                    double r_val = (double)orig_r / m;
                    b->background_1.red = pow(r_val, g) * m + 0.5;
                    double gr_val = (double)orig_g / m;
                    b->background_1.green = pow(gr_val, g) * m + 0.5;
                    double bl_val = (double)orig_b / m;
                    b->background_1.blue = pow(bl_val, g) * m + 0.5;

                    b->background.red = pow(r_val, gs) * m + 0.5;
                    b->background.green = pow(gr_val, gs) * m + 0.5;
                    b->background.blue = pow(bl_val, gs) * m + 0.5;
                }
            }
        } else if (color_type == 3) {
            int num_palette = b->num_palette;
            PngColor* palette = (PngColor*)b->palette;
            for (int i = 0; i < num_palette; ++i) {
                palette[i].red = ((uint8_t*)b->gamma_table)[palette[i].red];
                palette[i].green = ((uint8_t*)b->gamma_table)[palette[i].green];
                palette[i].blue = ((uint8_t*)b->gamma_table)[palette[i].blue];
            }
        }
    } else if ((trans2 & 0x80) != 0 && color_type == 3) {
        int istop = b->num_trans;
        PngColor back;
        back.red = b->background.red;
        back.green = b->background.green;
        back.blue = b->background.blue;
        PngColor* palette = (PngColor*)b->palette;

        for (int i = 0; i < istop; ++i) {
            uint8_t a = ((uint8_t*)b->trans)[i];
            if (a == 0) {
                palette[i] = back;
            } else if (a != 0xff) {
                uint16_t w = (uint16_t)palette[i].red * a + (uint16_t)back.red * (0xff - a) + 0x80;
                palette[i].red = (w + (w >> 8)) >> 8;

                uint8_t alphaGreen = ((uint8_t*)b->trans)[i];
                w = (uint16_t)palette[i].green * alphaGreen + (uint16_t)back.green * (0xff - alphaGreen) + 0x80;
                palette[i].green = (w + (w >> 8)) >> 8;

                uint8_t alphaBlue = ((uint8_t*)b->trans)[i];
                w = (uint16_t)palette[i].blue * alphaBlue + (uint16_t)back.blue * (0xff - alphaBlue) + 0x80;
                palette[i].blue = (w + (w >> 8)) >> 8;
            }
        }
    }

    if ((b->transformations & 0x8) != 0 && color_type == 3) {
        uint16_t istop = b->num_palette;
        int sr = 8 - b->sig_bit.red;
        int sg = 8 - b->sig_bit.green;
        int sb = 8 - b->sig_bit.blue;

        if (sr < 0 || sr > 8) sr = 0;
        if (sg < 0 || sg > 8) sg = 0;
        if (sb < 0 || sb > 8) sb = 0;

        for (uint16_t i = 0; i < istop; ++i) {
            PngColor* palette = (PngColor*)b->palette;
            palette[i].red >>= sr;
            palette = (PngColor*)b->palette;
            palette[i].green >>= sg;
            palette = (PngColor*)b->palette;
            palette[i].blue >>= sb;
        }
    }
}
