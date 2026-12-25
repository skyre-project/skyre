// name: png_do_swap_alpha  // src: GUESS (confidence: high) (Matches libpng's png_do_swap_alpha: moves leading alpha to trailing position for RGBA/GA rows at 8 a)
// sub_1411b05a0: swaps leading alpha channel to trailing position in a PNG row buffer (png_do_swap_alpha)
#include <stdint.h>

namespace {
struct RowInfo {
    uint32_t width;
    uint32_t rowbytes;
    uint8_t color_type;
    uint8_t bit_depth;
    uint8_t channels;
    uint8_t pixel_depth;
};
}  // namespace

extern "C" void sub_1411b05a0(RowInfo* row_info, uint8_t* row) {
    if (row_info->color_type == 6) {
        if (row_info->bit_depth == 8) {
            uint8_t* rp = row;
            uint32_t i;
            uint32_t istop = row_info->width;
            for (i = 0; i < istop; i++) {
                uint8_t save = *(rp++);
                *(row++) = *(rp++);
                *(row++) = *(rp++);
                *(row++) = *(rp++);
                *(row++) = save;
            }
        } else {
            uint8_t* rp = row;
            uint32_t i;
            uint32_t istop = row_info->width;
            for (i = 0; i < istop; i++) {
                uint8_t save0 = *(rp++);
                uint8_t save1 = *(rp++);
                *(row++) = *(rp++);
                *(row++) = *(rp++);
                *(row++) = *(rp++);
                *(row++) = *(rp++);
                *(row++) = *(rp++);
                *(row++) = *(rp++);
                *(row++) = save0;
                *(row++) = save1;
            }
        }
    } else if (row_info->color_type == 4) {
        if (row_info->bit_depth == 8) {
            uint8_t* rp = row;
            uint32_t i;
            uint32_t istop = row_info->width;
            for (i = 0; i < istop; i++) {
                uint8_t save = *(rp++);
                *(row++) = *(rp++);
                *(row++) = save;
            }
        } else {
            uint8_t* rp = row;
            uint32_t i;
            uint32_t istop = row_info->width;
            for (i = 0; i < istop; i++) {
                uint8_t save0 = *(rp++);
                uint8_t save1 = *(rp++);
                *(row++) = *(rp++);
                *(row++) = *(rp++);
                *(row++) = save0;
                *(row++) = save1;
            }
        }
    }
}
