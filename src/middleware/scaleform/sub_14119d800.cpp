// name: png_do_gamma  // src: GUESS (confidence: medium) (libpng: puts a row through the gamma tables)
// sub_14119d800: libpng png_do_gamma row gamma transformation
#include <stdint.h>

namespace {
struct PngRowInfo {
    uint32_t width;
    uint32_t rowbytes;
    uint8_t color_type;
    uint8_t bit_depth;
    uint8_t channels;
    uint8_t pixel_depth;
};
}  // namespace

extern "C" void sub_14119d800(
    PngRowInfo* row_info,
    uint8_t* row,
    const uint8_t* gamma_table,
    const uint16_t* const* gamma_16_table,
    int gamma_shift) {
    uint8_t* sp;
    uint32_t i;
    uint32_t istop = row_info->width;

    if (((row_info->bit_depth <= 8 && gamma_table != nullptr) ||
         (row_info->bit_depth == 16 && gamma_16_table != nullptr))) {
        switch (row_info->color_type) {
        case 2: {
            if (row_info->bit_depth == 8) {
                sp = row;
                for (i = 0; i < istop; i++) {
                    *sp = gamma_table[*sp];
                    sp++;
                    *sp = gamma_table[*sp];
                    sp++;
                    *sp = gamma_table[*sp];
                    sp++;
                }
            } else {
                sp = row;
                for (i = 0; i < istop; i++) {
                    uint16_t v;

                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (uint8_t)((v >> 8) & 0xff);
                    *(sp + 1) = (uint8_t)(v & 0xff);
                    sp += 2;

                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (uint8_t)((v >> 8) & 0xff);
                    *(sp + 1) = (uint8_t)(v & 0xff);
                    sp += 2;

                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (uint8_t)((v >> 8) & 0xff);
                    *(sp + 1) = (uint8_t)(v & 0xff);
                    sp += 2;
                }
            }
            break;
        }
        case 6: {
            if (row_info->bit_depth == 8) {
                sp = row;
                for (i = 0; i < istop; i++) {
                    *sp = gamma_table[*sp];
                    sp++;
                    *sp = gamma_table[*sp];
                    sp++;
                    *sp = gamma_table[*sp];
                    sp += 2;
                }
            } else {
                sp = row;
                for (i = 0; i < istop; i++) {
                    uint16_t v;

                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (uint8_t)((v >> 8) & 0xff);
                    *(sp + 1) = (uint8_t)(v & 0xff);
                    sp += 2;

                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (uint8_t)((v >> 8) & 0xff);
                    *(sp + 1) = (uint8_t)(v & 0xff);
                    sp += 2;

                    v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (uint8_t)((v >> 8) & 0xff);
                    *(sp + 1) = (uint8_t)(v & 0xff);
                    sp += 4;
                }
            }
            break;
        }
        case 4: {
            if (row_info->bit_depth == 8) {
                sp = row;
                for (i = 0; i < istop; i++) {
                    *sp = gamma_table[*sp];
                    sp += 2;
                }
            } else {
                sp = row;
                for (i = 0; i < istop; i++) {
                    uint16_t v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (uint8_t)((v >> 8) & 0xff);
                    *(sp + 1) = (uint8_t)(v & 0xff);
                    sp += 4;
                }
            }
            break;
        }
        case 0: {
            if (row_info->bit_depth == 2) {
                sp = row;
                for (i = 0; i < istop; i += 4) {
                    int a = *sp & 0xc0;
                    int b = *sp & 0x30;
                    int c = *sp & 0x0c;
                    int d = *sp & 0x03;

                    *sp = (uint8_t)(((((int)gamma_table[a | (a >> 2) | (a >> 4) | (a >> 6)]) & 0xc0) |
                                     ((((int)gamma_table[(b << 2) | b | (b >> 2) | (b >> 4)]) >> 2) & 0x30) |
                                     ((((int)gamma_table[(c << 4) | (c << 2) | c | (c >> 2)]) >> 4) & 0x0c) |
                                     ((((int)gamma_table[(d << 6) | (d << 4) | (d << 2) | d]) >> 6))));
                    sp++;
                }
            }
            if (row_info->bit_depth == 4) {
                sp = row;
                for (i = 0; i < istop; i += 2) {
                    int msb = *sp & 0xf0;
                    int lsb = *sp & 0x0f;

                    *sp = (uint8_t)((((int)gamma_table[msb | (msb >> 4)]) & 0xf0) |
                                    (((int)gamma_table[(lsb << 4) | lsb]) >> 4));
                    sp++;
                }
            } else if (row_info->bit_depth == 8) {
                sp = row;
                for (i = 0; i < istop; i++) {
                    *sp = gamma_table[*sp];
                    sp++;
                }
            } else if (row_info->bit_depth == 16) {
                sp = row;
                for (i = 0; i < istop; i++) {
                    uint16_t v = gamma_16_table[*(sp + 1) >> gamma_shift][*sp];
                    *sp = (uint8_t)((v >> 8) & 0xff);
                    *(sp + 1) = (uint8_t)(v & 0xff);
                    sp += 2;
                }
            }
            break;
        }
        default:
            break;
        }
    }
}
