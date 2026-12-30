// name: png_write_image  // src: FO4_PDB (png_write_image, obj , grow rv6 G1)
// sub_14119a200: writes image rows (libpng png_write_rows)
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_14119a200_png_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14119a200_png_ptr {
    unsigned char _pad_0[0x14C];
    unsigned int mode;  // 14C  src: GUESS (low)
    unsigned char _pad_150[0x4];
    unsigned int transformFlags;  // 154  src: GUESS (medium)
    unsigned char _pad_158[0x7C];
    unsigned int width;                // 1D4  src: GUESS (medium)
    unsigned int rowCount;                // 1D8  src: GUESS (medium)
    unsigned char _pad_1DC[0x4];
    unsigned int usedWidth;  // 1E0  src: GUESS (low)
    unsigned char _pad_1E4[0xC];
    unsigned int rowNumber;  // 1F0  src: GUESS (medium)
    unsigned char _pad_1F4[0xC];
    char* rowBuffer;  // 200  src: GUESS (medium)
    unsigned char _pad_208[0x20];
    unsigned int rowWidth;                // 228  src: GUESS (medium)
    unsigned int rowbytes;                // 22C  src: GUESS (low)
    unsigned char rowColorType;               // 230  src: GUESS (medium)
    unsigned char rowBitDepth;               // 231  src: GUESS (medium)
    unsigned char rowChannels;               // 232  src: GUESS (medium)
    unsigned char rowPixelDepth;               // 233  src: GUESS (medium)
    unsigned char _pad_234[0x1F];
    unsigned char isInterlaced;               // 253  src: GUESS (medium)
    unsigned char pass;               // 254  src: GUESS (low)
    unsigned char _pad_255[0x1];
    unsigned char colorType;  // 256  src: GUESS (medium)
    unsigned char _pad_257[0x1];
    unsigned char bitDepth;  // 258  src: GUESS (medium)
    unsigned char _pad_259[0x2];
    unsigned char channels;  // 25B  src: GUESS (medium)
    unsigned char _pad_25C[0xA4];
    unsigned char writeRowCallback[0x110];        // 300  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int featureFlags;                // 410  src: GUESS (low)
    unsigned char _pad_414[0x4];
    char filterType;  // 418  src: GUESS (low)
    unsigned char _pad_419[0x7];
};
static_assert(sizeof(Struct_14119a200_png_ptr) == 0x420, "Struct_14119a200_png_ptr layout");
}

extern "C" char str_141ab8968[];

extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void* png_crc_read_a7020(void*, void* dst, void* src, unsigned n);  // 1411a7020
extern "C" unsigned int sub_1411a7700(char* a);
extern "C" void png_do_write_interlace(void* row_info, char* row, int pass);  // 1411abc20
extern "C" void png_write_find_filter(char* png_ptr, void* row_info);  // 1411ad650
extern "C" long long png_write_finish_row(char* self);  // 1411ae490
extern "C" unsigned long long png_write_start_row(char* self);  // 1411af780
extern "C" void png_do_write_intrapixel(void* row_info, char* row);  // 1411b03d0
extern "C" void png_do_write_transformations(char* png);  // 1411b06d0

extern "C" void sub_14119a200(Struct_14119a200_png_ptr* png_ptr, void** row) {
    if (!png_ptr)
        return;

    int num_passes = sub_1411a7700((char*)png_ptr);
    if (num_passes <= 0)
        return;

    uint64_t pass_count = (unsigned int)num_passes;
    do {
        unsigned int i = 0;
        void** rp = row;
        if (png_ptr->rowCount != 0) {
            do {
                void* r = *rp;
                if (png_ptr->rowNumber == 0 && png_ptr->pass == 0) {
                    if ((png_ptr->mode & 0x400) == 0)
                        png_error((char*)png_ptr, str_pngWriteInfoWasNeverCalledBeforePngWrite);
                    png_write_start_row((char*)png_ptr);
                }

                if (png_ptr->isInterlaced != 0 && (png_ptr->transformFlags & 2) != 0) {
                    switch (png_ptr->pass) {
                    case 0:
                        if ((png_ptr->rowNumber & 7) != 0) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 1:
                        if ((png_ptr->rowNumber & 7) != 0 || png_ptr->width < 5) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 2:
                        if ((png_ptr->rowNumber & 7) != 4) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 3:
                        if ((png_ptr->rowNumber & 3) != 0 || png_ptr->width < 3) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 4:
                        if ((png_ptr->rowNumber & 3) != 2) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 5:
                        if ((png_ptr->rowNumber & 1) != 0 || png_ptr->width < 2) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 6:
                        if ((png_ptr->rowNumber & 1) == 0) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    default:
                        break;
                    }
                }

                {
                    unsigned char color_type = png_ptr->colorType;
                    unsigned char channels = png_ptr->channels;
                    unsigned int width = png_ptr->usedWidth;
                    png_ptr->rowColorType = color_type;
                    unsigned char bit_depth = png_ptr->bitDepth;
                    png_ptr->rowWidth = width;
                    unsigned char pixel_depth = bit_depth * channels;
                    png_ptr->rowChannels = channels;
                    png_ptr->rowBitDepth = bit_depth;
                    png_ptr->rowPixelDepth = pixel_depth;

                    unsigned int rowbytes;
                    if (pixel_depth >= 8)
                        rowbytes = (pixel_depth >> 3) * width;
                    else
                        rowbytes = (pixel_depth * width + 7) >> 3;

                    png_ptr->rowbytes = rowbytes;
                    png_crc_read_a7020(png_ptr, png_ptr->rowBuffer + 1, r, rowbytes);
                }

                if (png_ptr->isInterlaced != 0) {
                    unsigned char pass = png_ptr->pass;
                    if (pass < 6 && (png_ptr->transformFlags & 2) != 0) {
                        png_do_write_interlace(&png_ptr->rowWidth, png_ptr->rowBuffer + 1, pass);
                        if (png_ptr->rowWidth == 0) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                    }
                }

                if (png_ptr->transformFlags != 0)
                    png_do_write_transformations((char*)png_ptr);

                if ((png_ptr->featureFlags & 4) != 0 && png_ptr->filterType == 0x40)
                    png_do_write_intrapixel(&png_ptr->rowWidth, png_ptr->rowBuffer + 1);

                png_write_find_filter((char*)png_ptr, &png_ptr->rowWidth);

                {
                    typedef void (*write_row_fn)(char*, unsigned int, int);
                    write_row_fn fn = *(write_row_fn*)&png_ptr->writeRowCallback;
                    if (fn)
                        fn((char*)png_ptr, png_ptr->rowNumber, png_ptr->pass);
                }

            next_row:
                ++i;
                ++rp;
            } while (i < png_ptr->rowCount);
        }
    } while (--pass_count != 0);
}
