// name: png_do_read_intrapixel  // src: GUESS (confidence: high) (undoes MNG intrapixel differencing by adding green to red and blue channels, matching libpng's routi)
// sub_14119e180: png_do_read_intrapixel (undo MNG intrapixel differencing on 8/16-bit RGB/RGBA row)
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
extern "C" void sub_14119e180(PngRowInfo* row_info, uint8_t* row) {
    uint8_t color_type = row_info->color_type;
    if ((color_type & 2) == 0)
        return;

    uint8_t bit_depth = row_info->bit_depth;
    uint32_t row_width = row_info->width;

    if (bit_depth == 8) {
        int bytes_per_pixel;
        if (color_type == 2)
            bytes_per_pixel = 3;
        else if (color_type == 6)
            bytes_per_pixel = 4;
        else
            return;

        uint8_t* rp = row;
        for (uint32_t i = 0; i < row_width; i++, rp += bytes_per_pixel) {
            uint8_t g = rp[1];
            rp[0] = (uint8_t)((rp[0] + g) & 0xff);
            rp[2] = (uint8_t)((rp[2] + g) & 0xff);
        }
    } else if (bit_depth == 16) {
        int bytes_per_pixel;
        if (color_type == 2)
            bytes_per_pixel = 6;
        else if (color_type == 6)
            bytes_per_pixel = 8;
        else
            return;

        uint8_t* rp = row;
        for (uint32_t i = 0; i < row_width; i++, rp += bytes_per_pixel) {
            uint32_t redSample = ((uint32_t)rp[0] << 8) | rp[1];
            uint32_t greenSample = ((uint32_t)rp[2] << 8) | rp[3];
            uint32_t blueSample = ((uint32_t)rp[4] << 8) | rp[5];
            uint32_t red = (uint32_t)((redSample + greenSample) & 0xffff);
            uint32_t blue = (uint32_t)((blueSample + greenSample) & 0xffff);
            rp[0] = (uint8_t)((red >> 8) & 0xff);
            rp[1] = (uint8_t)(red & 0xff);
            rp[4] = (uint8_t)((blue >> 8) & 0xff);
            rp[5] = (uint8_t)(blue & 0xff);
        }
    }
}
