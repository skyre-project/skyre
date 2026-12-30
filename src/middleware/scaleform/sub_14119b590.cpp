// name: png_build_gamma_table  // src: GUESS (confidence: medium) (libpng: the 8-bit and 16-bit gamma tables)
// sub_14119b590: builds 8-bit and 16-bit gamma correction lookup tables (libpng png_build_gamma_table)
#include "types/Struct_14119b590.h"
#include <math.h>
#include <stdint.h>
#include "global_names.h"

extern "C" void* png_malloc(char* ctx, unsigned size);  // 1411a6f40
extern "C" unsigned int DAT_141ab8c68[];

extern "C" void sub_14119b590(Struct_14119b590* ctx) {
    int i;
    int i_max;
    int screen_gamma;
    int file_gamma;
    unsigned char depth = ctx->bitDepth;

    if (depth <= 8) {
        float scrn = ctx->screenGamma;
        double g = 1.0;
        if ((double)scrn > 0.000001)
            g = 1.0 / (double)(scrn * ctx->fileGamma);

        ctx->gammaTable = png_malloc((char*)ctx, 0x100);
        for (i = 0; i < 256; i++) {
            *(unsigned char*)((char*)ctx->gammaTable + i) =
                pow((double)i / 255.0, g) * 255.0 + 0.5;
        }

        if ((ctx->transformations & 0x600080) != 0) {
            g = 1.0 / (double)ctx->fileGamma;
            ctx->fileToLinearTable = png_malloc((char*)ctx, 0x100);
            for (i = 0; i < 256; i++) {
                *(unsigned char*)((char*)ctx->fileToLinearTable + i) =
                    pow((double)i / 255.0, g) * 255.0 + 0.5;
            }

            ctx->linearToScreenTable = png_malloc((char*)ctx, 0x100);
            float scrn2 = ctx->screenGamma;
            if ((double)scrn2 > 0.000001)
                g = 1.0 / (double)scrn2;
            else
                g = ctx->fileGamma;

            for (i = 0; i < 256; i++) {
                *(unsigned char*)((char*)ctx->linearToScreenTable + i) =
                    pow((double)i / 255.0, g) * 255.0 + 0.5;
            }
        }
    } else {
        int shift;
        int sig_bit;

        if ((ctx->unk256 & 2) != 0) {
            sig_bit = ctx->unk2D0;
            if ((int)ctx->greenSignificantBits > sig_bit)
                sig_bit = ctx->greenSignificantBits;
            if ((int)ctx->blueSignificantBits > sig_bit)
                sig_bit = ctx->blueSignificantBits;
        } else {
            sig_bit = ctx->unk2D3;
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

        ctx->unk290 = (unsigned char)shift;
        int num = 1 << (8 - shift);

        float scrn = ctx->screenGamma;
        double g = 1.0;
        if ((double)scrn > 0.000001)
            g = 1.0 / (double)(scrn * ctx->fileGamma);

        ctx->wideGammaTable = png_malloc((char*)ctx, num * 8);

        if ((ctx->transformations & 0x480) != 0) {
            for (i = 0; i < num; i++) {
                ((void**)(ctx->wideGammaTable))[i] = png_malloc((char*)ctx, 0x200);
            }

            double ig = 1.0 / g;
            i_max = num << 8;
            unsigned int last = 0;
            for (i = 0; i < 256; i++) {
                double d = ((double)i + 0.5) / 256.0;
                unsigned int j = pow(d, ig) * (double)i_max;
                for (; last <= j; last++) {
                    uint16_t* table = ((uint16_t**)(ctx->wideGammaTable))[(int)last & (0xff >> shift)];
                    table[last >> (8 - shift)] = (unsigned short)i | ((unsigned short)i << 8);
                }
            }
            for (; last < (unsigned int)i_max; last++) {
                uint16_t* table = ((uint16_t**)(ctx->wideGammaTable))[(int)last & (0xff >> shift)];
                table[last >> (8 - shift)] = 0xffff;
            }
        } else {
            for (i = 0; i < num; i++) {
                ((void**)(ctx->wideGammaTable))[i] = png_malloc((char*)ctx, 0x200);
                unsigned int v = ((unsigned int)i * png_gamma_shift[shift]) >> 4;
                for (int j = 0; j < 256; j++) {
                    uint16_t val = pow((double)v / 65535.0, g) * 65535.0 + 0.5;
                    ((uint16_t**)(ctx->wideGammaTable))[i][j] = val;
                    v += 0x100;
                }
            }
        }

        if ((ctx->transformations & 0x600080) != 0) {
            g = 1.0 / (double)ctx->fileGamma;
            ctx->wideFileToLinearTable = png_malloc((char*)ctx, num * 8);
            for (i = 0; i < num; i++) {
                ((void**)(ctx->wideFileToLinearTable))[i] = png_malloc((char*)ctx, 0x200);
                unsigned int v = ((unsigned int)i * png_gamma_shift[shift]) >> 4;
                for (int j = 0; j < 256; j++) {
                    uint16_t val = pow((double)v / 65535.0, g) * 65535.0 + 0.5;
                    ((uint16_t**)(ctx->wideFileToLinearTable))[i][j] = val;
                    v += 0x100;
                }
            }

            float scrn2 = ctx->screenGamma;
            if ((double)scrn2 > 0.000001)
                g = 1.0 / (double)scrn2;
            else
                g = ctx->fileGamma;

            ctx->wideLinearToScreenTable = png_malloc((char*)ctx, num * 8);
            for (i = 0; i < num; i++) {
                ((void**)(ctx->wideLinearToScreenTable))[i] = png_malloc((char*)ctx, 0x200);
                unsigned int v = ((unsigned int)i * png_gamma_shift[shift]) >> 4;
                for (int j = 0; j < 256; j++) {
                    uint16_t val = pow((double)v / 65535.0, g) * 65535.0 + 0.5;
                    ((uint16_t**)(ctx->wideLinearToScreenTable))[i][j] = val;
                    v += 0x100;
                }
            }
        }
    }
}
