// name: png_do_bgr  // src: GUESS (confidence: high) (swaps red and blue bytes per pixel for 8/16-bit RGB/RGBA rows, matching libpng's png_do_bgr)
// Swaps red and blue channels in-place for 8-bit and 16-bit RGB/RGBA row buffers (libpng png_do_bgr).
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411a70e0(PngRowInfo* row_info, uint8_t* row) {
    uint8_t color_type = row_info->color_type;
    if ((color_type & 2) != 0) {
        uint8_t bit_depth = row_info->bit_depth;
        uint32_t row_width = row_info->width;
        if (bit_depth == 8) {
            if (color_type == 2) {
                uint8_t* rp = row;
                for (uint32_t i = 0; i < row_width; i++) {
                    uint8_t save = *rp;
                    *rp = rp[2];
                    rp[2] = save;
                    rp += 3;
                }
            } else if (color_type == 6) {
                uint8_t* rp = row;
                for (uint32_t i = 0; i < row_width; i++) {
                    uint8_t save = *rp;
                    *rp = rp[2];
                    rp[2] = save;
                    rp += 4;
                }
            }
        } else if (bit_depth == 16) {
            if (color_type == 2) {
                uint8_t* rp = row;
                for (uint32_t i = 0; i < row_width; i++) {
                    uint8_t firstByte = rp[0];
                    uint8_t secondByte = rp[1];
                    rp[0] = rp[4];
                    rp[1] = rp[5];
                    rp[4] = firstByte;
                    rp[5] = secondByte;
                    rp += 6;
                }
            } else if (color_type == 6) {
                uint8_t* rp = row;
                for (uint32_t i = 0; i < row_width; i++) {
                    uint8_t firstByte = rp[0];
                    uint8_t secondByte = rp[1];
                    rp[0] = rp[4];
                    rp[1] = rp[5];
                    rp[4] = firstByte;
                    rp[5] = secondByte;
                    rp += 8;
                }
            }
        }
    }
}
