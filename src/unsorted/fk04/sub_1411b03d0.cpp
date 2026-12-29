// name: png_do_write_intrapixel  // src: GUESS (confidence: high) (Subtracts green from red and blue per pixel in PNG rows; matches libpng's intrapixel write transform)
// Reconstructs sub_1411b03d0: png_do_write_intrapixel (subtracts green from red/blue across a row)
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
extern "C" void sub_1411b03d0(PngRowInfo* row_info, uint8_t* row) {
    uint8_t color_type = row_info->color_type;
    if (color_type & 2) {
        int bytes_per_pixel;
        uint8_t bit_depth = row_info->bit_depth;
        uint32_t row_width = row_info->width;
        if (bit_depth == 8) {
            if (color_type == 2)
                bytes_per_pixel = 3;
            else if (color_type == 6)
                bytes_per_pixel = 4;
            else
                return;

            uint8_t* rp = row;
            for (uint32_t i = 0; i < row_width; i++, rp += bytes_per_pixel) {
                uint8_t g = rp[1];
                rp[0] = (uint8_t)(rp[0] - g);
                rp[2] = (uint8_t)(rp[2] - g);
            }
        } else if (bit_depth == 16) {
            if (color_type == 2)
                bytes_per_pixel = 6;
            else if (color_type == 6)
                bytes_per_pixel = 8;
            else
                return;

            uint8_t* rp = row;
            for (uint32_t i = 0; i < row_width; i++, rp += bytes_per_pixel) {
                uint32_t firstSample = ((uint32_t)rp[0] << 8) | rp[1];
                uint32_t middleSample = ((uint32_t)rp[2] << 8) | rp[3];
                uint32_t lastSample = ((uint32_t)rp[4] << 8) | rp[5];
                uint32_t firstDelta = (uint16_t)(firstSample - middleSample);
                uint32_t lastDelta = (uint16_t)(lastSample - middleSample);
                rp[0] = (uint8_t)(firstDelta >> 8);
                rp[1] = (uint8_t)(firstDelta & 0xff);
                rp[4] = (uint8_t)(lastDelta >> 8);
                rp[5] = (uint8_t)(lastDelta & 0xff);
            }
        }
    }
}
