// name: png_write_image  // src: FO4_PDB (png_write_image, obj , grow rv6 G1)
// sub_14119a200: writes image rows (libpng png_write_rows)
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_14119a200_png_ptr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14119a200_png_ptr {
    unsigned char _pad_0[0x14C];
    unsigned int unk14C;  // 14C
    unsigned char _pad_150[0x4];
    unsigned int unk154;  // 154
    unsigned char _pad_158[0x7C];
    unsigned int unk1D4;                // 1D4
    unsigned int unk1D8;                // 1D8
    unsigned char _pad_1DC[0x4];
    unsigned int unk1E0;  // 1E0
    unsigned char _pad_1E4[0xC];
    unsigned int unk1F0;  // 1F0
    unsigned char _pad_1F4[0xC];
    char* unk200;  // 200
    unsigned char _pad_208[0x20];
    unsigned int unk228;                // 228
    unsigned int rowbytes;                // 22C  src: GUESS (low)
    unsigned char unk230;               // 230
    unsigned char unk231;               // 231
    unsigned char unk232;               // 232
    unsigned char unk233;               // 233
    unsigned char _pad_234[0x1F];
    unsigned char unk253;               // 253
    unsigned char pass;               // 254  src: GUESS (low)
    unsigned char _pad_255[0x1];
    unsigned char unk256;  // 256
    unsigned char _pad_257[0x1];
    unsigned char unk258;  // 258
    unsigned char _pad_259[0x2];
    unsigned char unk25B;  // 25B
    unsigned char _pad_25C[0xA4];
    unsigned char unk300[0x110];        // 300  src: SHAPE (embedded object: address only)
    unsigned int unk410;                // 410
    unsigned char _pad_414[0x4];
    char unk418;  // 418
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
        if (png_ptr->unk1D8 != 0) {
            do {
                void* r = *rp;
                if (png_ptr->unk1F0 == 0 && png_ptr->pass == 0) {
                    if ((png_ptr->unk14C & 0x400) == 0)
                        png_error((char*)png_ptr, str_pngWriteInfoWasNeverCalledBeforePngWrite);
                    png_write_start_row((char*)png_ptr);
                }

                if (png_ptr->unk253 != 0 && (png_ptr->unk154 & 2) != 0) {
                    switch (png_ptr->pass) {
                    case 0:
                        if ((png_ptr->unk1F0 & 7) != 0) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 1:
                        if ((png_ptr->unk1F0 & 7) != 0 || png_ptr->unk1D4 < 5) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 2:
                        if ((png_ptr->unk1F0 & 7) != 4) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 3:
                        if ((png_ptr->unk1F0 & 3) != 0 || png_ptr->unk1D4 < 3) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 4:
                        if ((png_ptr->unk1F0 & 3) != 2) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 5:
                        if ((png_ptr->unk1F0 & 1) != 0 || png_ptr->unk1D4 < 2) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    case 6:
                        if ((png_ptr->unk1F0 & 1) == 0) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                        break;
                    default:
                        break;
                    }
                }

                {
                    unsigned char color_type = png_ptr->unk256;
                    unsigned char channels = png_ptr->unk25B;
                    unsigned int width = png_ptr->unk1E0;
                    png_ptr->unk230 = color_type;
                    unsigned char bit_depth = png_ptr->unk258;
                    png_ptr->unk228 = width;
                    unsigned char pixel_depth = bit_depth * channels;
                    png_ptr->unk232 = channels;
                    png_ptr->unk231 = bit_depth;
                    png_ptr->unk233 = pixel_depth;

                    unsigned int rowbytes;
                    if (pixel_depth >= 8)
                        rowbytes = (pixel_depth >> 3) * width;
                    else
                        rowbytes = (pixel_depth * width + 7) >> 3;

                    png_ptr->rowbytes = rowbytes;
                    png_crc_read_a7020(png_ptr, png_ptr->unk200 + 1, r, rowbytes);
                }

                if (png_ptr->unk253 != 0) {
                    unsigned char pass = png_ptr->pass;
                    if (pass < 6 && (png_ptr->unk154 & 2) != 0) {
                        png_do_write_interlace(&png_ptr->unk228, png_ptr->unk200 + 1, pass);
                        if (png_ptr->unk228 == 0) {
                            png_write_finish_row((char*)png_ptr);
                            goto next_row;
                        }
                    }
                }

                if (png_ptr->unk154 != 0)
                    png_do_write_transformations((char*)png_ptr);

                if ((png_ptr->unk410 & 4) != 0 && png_ptr->unk418 == 0x40)
                    png_do_write_intrapixel(&png_ptr->unk228, png_ptr->unk200 + 1);

                png_write_find_filter((char*)png_ptr, &png_ptr->unk228);

                {
                    typedef void (*write_row_fn)(char*, unsigned int, int);
                    write_row_fn fn = *(write_row_fn*)&png_ptr->unk300;
                    if (fn)
                        fn((char*)png_ptr, png_ptr->unk1F0, png_ptr->pass);
                }

            next_row:
                ++i;
                ++rp;
            } while (i < png_ptr->unk1D8);
        }
    } while (--pass_count != 0);
}
