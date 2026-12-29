// name: png_read_rows  // src: LIBPNG (between matched neighbours of the same object 0.815; declared png_read_rows)
// sub_141198da0: writes multiple PNG rows via sub_141198920.
#include <stdint.h>

extern "C" void png_read_row(char* png, char* row, char* p3);  // 141198920

extern "C" void sub_141198da0(char* png_ptr, char** row, char** display_row, uint32_t num_rows) {
    if (!png_ptr)
        return;

    if (row) {
        if (display_row) {
            for (uint32_t i = 0; i < num_rows; ++i) {
                char* r = *row++;
                char* d = *display_row++;
                png_read_row(png_ptr, r, d);
            }
        } else {
            for (uint32_t i = 0; i < num_rows; ++i) {
                png_read_row(png_ptr, *row++, nullptr);
            }
        }
    } else if (display_row) {
        for (uint32_t i = 0; i < num_rows; ++i) {
            png_read_row(png_ptr, nullptr, *display_row++);
        }
    }
}
