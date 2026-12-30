// name: png_handle_hIST  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.733, 1 matched callees agree; declared png_handle_hIST)
// sub_1411a9550 -- libpng png_handle_hIST(png_ptr, info_ptr, length)
#include "types/PngInfoStruct.h"
#include "types/Struct_141196a30.h"
extern "C" void png_error(void*, const char*);  // 1411a14b0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" int png_crc_finish(void*, unsigned long long);  // 1411a7c10
extern "C" void png_read_data_a18c0(void*, unsigned char*, int);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30*, unsigned char*, int);
extern "C" void png_set_hIST(void*, void*, unsigned short*);  // 1411a2ed0
extern "C" void sub_1411a9550(Struct_141196a30* png, PngInfoStruct* info, unsigned long long len) {
    unsigned char buf[2];
    unsigned short hist[256];
    unsigned flags = png->flags;
    len = len & 0xffffffffULL;
    if ((flags & 1) == 0) {
        png_error(png, "Missing IHDR before hIST");
    } else {
        if ((flags & 4) != 0) {
            png_warning_a16f0(png, "Invalid hIST after IDAT");
            png_crc_finish(png, len);
            return;
        }
        if ((flags & 2) == 0) {
            png_warning_a16f0(png, "Missing PLTE before hIST");
            png_crc_finish(png, len);
            return;
        }
        if (info != 0 && (info->bitDepth & 0x40) != 0) {
            png_warning_a16f0(png, "Duplicate hIST chunk");
            png_crc_finish(png, len);
            return;
        }
    }
    unsigned long long n = len >> 1;
    unsigned cnt = n;
    if (cnt == png->paletteCount && cnt < 0x101) {
        if (cnt != 0) {
            unsigned short* p = hist;
            do {
                png_read_data_a18c0(png, buf, 2);
                png_calculate_crc(png, buf, 2);
                *p = (unsigned short)buf[0] * 0x100 + (unsigned short)buf[1];
                n--;
                p++;
            } while (n != 0);
        }
        int r = png_crc_finish(png, 0);
        if (r == 0) png_set_hIST(png, info, hist);
    } else {
        png_warning_a16f0(png, "Incorrect hIST chunk length");
        png_crc_finish(png, len);
    }
}
