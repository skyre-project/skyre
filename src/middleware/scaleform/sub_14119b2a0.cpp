// name: png_write_rows  // src: GUESS (confidence: medium) (calls the row function for a number of rows)
// sub_14119b2a0: libpng png_write_rows / row processing loop
#include <stdint.h>
#include "global_names.h"
#include "types/png_struct.h"

extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void* png_crc_read_a7020(void*, void* dst, void* src, unsigned n);  // 1411a7020
extern "C" void png_do_write_interlace(void* row_info, void* row, int pass);  // 1411abc20
extern "C" void png_write_find_filter(char* self, void* row_info);  // 1411ad650
extern "C" long long png_write_finish_row(char* self);  // 1411ae490
extern "C" unsigned long long png_write_start_row(char* self);  // 1411af780
extern "C" void png_do_write_intrapixel(void* row_info, void* row);  // 1411b03d0
extern "C" void png_do_write_transformations(char* png);  // 1411b06d0

extern "C" char str_141ab8968[];

extern "C" void sub_14119b2a0(png_struct* png_ptr, void** row, unsigned int num_rows) {
    if (!png_ptr || !num_rows)
        return;

    unsigned int count = num_rows;
    do {
        void* rp = *row;
        if (png_ptr->row_number == 0 && png_ptr->pass == 0) {
            if ((png_ptr->mode & 0x400) == 0)
                png_error((char*)png_ptr, str_pngWriteInfoWasNeverCalledBeforePngWrite);
            png_write_start_row((char*)png_ptr);
        }

        if (png_ptr->interlaced != 0 && (png_ptr->transformations & 2) != 0) {
            switch (png_ptr->pass) {
            case 0:
                if ((png_ptr->row_number & 7) != 0) {
                    png_write_finish_row((char*)png_ptr);
                    goto next_row;
                }
                break;
            case 1:
                if ((png_ptr->row_number & 7) != 0 || png_ptr->width < 5) {
                    png_write_finish_row((char*)png_ptr);
                    goto next_row;
                }
                break;
            case 2:
                if ((png_ptr->row_number & 7) != 4) {
                    png_write_finish_row((char*)png_ptr);
                    goto next_row;
                }
                break;
            case 3:
                if ((png_ptr->row_number & 3) != 0 || png_ptr->width < 3) {
                    png_write_finish_row((char*)png_ptr);
                    goto next_row;
                }
                break;
            case 4:
                if ((png_ptr->row_number & 3) != 2) {
                    png_write_finish_row((char*)png_ptr);
                    goto next_row;
                }
                break;
            case 5:
                if ((png_ptr->row_number & 1) != 0 || png_ptr->width < 2) {
                    png_write_finish_row((char*)png_ptr);
                    goto next_row;
                }
                break;
            case 6:
                if ((png_ptr->row_number & 1) == 0) {
                    png_write_finish_row((char*)png_ptr);
                    goto next_row;
                }
                break;
            default:
                break;
            }
        }

        {
            uint8_t color_type = png_ptr->color_type;
            uint8_t channels = png_ptr->usr_channels;
            uint32_t width = png_ptr->usr_width;
            png_ptr->row_info.color_type = color_type;
            uint8_t bit_depth = png_ptr->usr_bit_depth;
            png_ptr->row_info.width = width;
            uint8_t pixel_depth = bit_depth * channels;
            png_ptr->row_info.channels = channels;
            png_ptr->row_info.bit_depth = bit_depth;
            png_ptr->row_info.pixel_depth = pixel_depth;

            uint32_t rowbytes;
            if (pixel_depth >= 8)
                rowbytes = (pixel_depth >> 3) * width;
            else
                rowbytes = (pixel_depth * width + 7) >> 3;

            png_ptr->row_info.rowbytes = rowbytes;
            png_crc_read_a7020(png_ptr, (char *)png_ptr->row_buf + 1, rp, rowbytes);
        }

        if (png_ptr->interlaced != 0) {
            uint8_t pass = png_ptr->pass;
            if (pass < 6 && (png_ptr->transformations & 2) != 0) {
                png_do_write_interlace(&png_ptr->row_info.width, (char *)png_ptr->row_buf + 1, pass);
                if (png_ptr->row_info.width == 0) {
                    png_write_finish_row((char*)png_ptr);
                    goto next_row;
                }
            }
        }

        if (png_ptr->transformations != 0)
            png_do_write_transformations((char*)png_ptr);

        if ((png_ptr->mng_features_permitted & 4) != 0 && png_ptr->filter_type == 0x40)
            png_do_write_intrapixel(&png_ptr->row_info.width, (char *)png_ptr->row_buf + 1);

        png_write_find_filter((char*)png_ptr, &png_ptr->row_info.width);

        {
            void (*write_row_fn)(char*, uint32_t, int) = *(void (**)(char*, uint32_t, int))(&png_ptr->write_row_fn);
            if (write_row_fn)
                write_row_fn((char*)png_ptr, png_ptr->row_number, png_ptr->pass);
        }

    next_row:
        ++row;
        --count;
    } while (count);
}
