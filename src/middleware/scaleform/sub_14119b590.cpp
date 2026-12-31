// name: png_build_gamma_table  // src: GUESS (confidence: medium) (libpng: the 8-bit and 16-bit gamma tables)
// sub_14119b590: builds 8-bit and 16-bit gamma correction lookup tables (libpng png_build_gamma_table)
#include "types/png_struct.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"

extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40
extern "C" unsigned int DAT_141ab8c68[];

extern "C" void sub_14119b590(png_struct* ctx) {
    int i;
    int i_max;
    int screen_gamma;
    int file_gamma;
    unsigned char depth = ctx->bit_depth;

    if (depth <= 8) {
        float scrn = ctx->screen_gamma;
        double g = 1.0;
        if ((double)scrn > 0.000001)
            g = 1.0 / (double)(scrn * ctx->gamma);

        ctx->gamma_table = (uint8_t*)png_malloc((char*)ctx, 0x100);
        for (i = 0; i < 256; i++) {
            *(unsigned char*)((char*)ctx->gamma_table + i) =
                pow((double)i / 255.0, g) * 255.0 + 0.5;
        }

        if ((ctx->transformations & 0x600080) != 0) {
            g = 1.0 / (double)ctx->gamma;
            ctx->gamma_to_1 = (uint8_t*)png_malloc((char*)ctx, 0x100);
            for (i = 0; i < 256; i++) {
                *(unsigned char*)((char*)ctx->gamma_to_1 + i) =
                    pow((double)i / 255.0, g) * 255.0 + 0.5;
            }

            ctx->gamma_from_1 = (uint8_t*)png_malloc((char*)ctx, 0x100);
            float scrn2 = ctx->screen_gamma;
            if ((double)scrn2 > 0.000001)
                g = 1.0 / (double)scrn2;
            else
                g = ctx->gamma;

            for (i = 0; i < 256; i++) {
                *(unsigned char*)((char*)ctx->gamma_from_1 + i) =
                    pow((double)i / 255.0, g) * 255.0 + 0.5;
            }
        }
    } else {
        int shift;
        int sig_bit;

        if ((ctx->color_type & 2) != 0) {
            sig_bit = ctx->sig_bit.red;
            if ((int)ctx->sig_bit.green > sig_bit)
                sig_bit = ctx->sig_bit.green;
            if ((int)ctx->sig_bit.blue > sig_bit)
                sig_bit = ctx->sig_bit.blue;
        } else {
            sig_bit = ctx->sig_bit.gray;
        }

        if (sig_bit > 0)
            shift = 16 - sig_bit;
        else
            shift = 0;

        if ((ctx->transformations & 0x400) != 0) {
            if (shift < 5)
                shift = 5;
        }

        if (shift > 8)
            shift = 8;

        if (shift < 0)
            shift = 0;

        ctx->gamma_shift = (unsigned char)shift;
        int num = 1 << (8 - shift);

        float scrn = ctx->screen_gamma;
        double g = 1.0;
        if ((double)scrn > 0.000001)
            g = 1.0 / (double)(scrn * ctx->gamma);

        ctx->gamma_16_table = (uint16_t**)png_malloc((char*)ctx, num * 8);

        if ((ctx->transformations & 0x480) != 0) {
            for (i = 0; i < num; i++) {
                ((void**)(ctx->gamma_16_table))[i] = png_malloc((char*)ctx, 0x200);
            }

            double ig = 1.0 / g;
            i_max = num << 8;
            unsigned int last = 0;
            for (i = 0; i < 256; i++) {
                double d = ((double)i + 0.5) / 256.0;
                unsigned int j = pow(d, ig) * (double)i_max;
                for (; last <= j; last++) {
                    uint16_t* table = ((uint16_t**)(ctx->gamma_16_table))[(int)last & (0xff >> shift)];
                    table[last >> (8 - shift)] = (unsigned short)i | ((unsigned short)i << 8);
                }
            }
            for (; last < (unsigned int)i_max; last++) {
                uint16_t* table = ((uint16_t**)(ctx->gamma_16_table))[(int)last & (0xff >> shift)];
                table[last >> (8 - shift)] = 0xffff;
            }
        } else {
            for (i = 0; i < num; i++) {
                ((void**)(ctx->gamma_16_table))[i] = png_malloc((char*)ctx, 0x200);
                unsigned int v = ((unsigned int)i * png_gamma_shift[shift]) >> 4;
                for (int j = 0; j < 256; j++) {
                    uint16_t val = pow((double)v / 65535.0, g) * 65535.0 + 0.5;
                    ((uint16_t**)(ctx->gamma_16_table))[i][j] = val;
                    v += 0x100;
                }
            }
        }

        if ((ctx->transformations & 0x600080) != 0) {
            g = 1.0 / (double)ctx->gamma;
            ctx->gamma_16_to_1 = (uint16_t**)png_malloc((char*)ctx, num * 8);
            for (i = 0; i < num; i++) {
                ((void**)(ctx->gamma_16_to_1))[i] = png_malloc((char*)ctx, 0x200);
                unsigned int v = ((unsigned int)i * png_gamma_shift[shift]) >> 4;
                for (int j = 0; j < 256; j++) {
                    uint16_t val = pow((double)v / 65535.0, g) * 65535.0 + 0.5;
                    ((uint16_t**)(ctx->gamma_16_to_1))[i][j] = val;
                    v += 0x100;
                }
            }

            float scrn2 = ctx->screen_gamma;
            if ((double)scrn2 > 0.000001)
                g = 1.0 / (double)scrn2;
            else
                g = ctx->gamma;

            ctx->gamma_16_from_1 = (uint16_t**)png_malloc((char*)ctx, num * 8);
            for (i = 0; i < num; i++) {
                ((void**)(ctx->gamma_16_from_1))[i] = png_malloc((char*)ctx, 0x200);
                unsigned int v = ((unsigned int)i * png_gamma_shift[shift]) >> 4;
                for (int j = 0; j < 256; j++) {
                    uint16_t val = pow((double)v / 65535.0, g) * 65535.0 + 0.5;
                    ((uint16_t**)(ctx->gamma_16_from_1))[i][j] = val;
                    v += 0x100;
                }
            }
        }
    }
}
