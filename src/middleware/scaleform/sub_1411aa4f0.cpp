// name: png_handle_sRGB  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.577, 1 matched callees agree; declared png_handle_sRGB)
// sub_1411aa4f0 -- PNG sRGB chunk handler (png, info, length).
#include "types/Struct_1411a3740.h"
#include "types/Struct_141196a30.h"
extern "C" void png_error(void* png, const char* msg);  // 1411a14b0
extern "C" void png_warning_a16f0(void* png, const char* msg);  // 1411a16f0
extern "C" int png_crc_finish(void* png, unsigned len);  // 1411a7c10
extern "C" void png_read_data_a18c0(void* png, void* buf, unsigned len);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30* png, void* buf, unsigned len);
extern "C" void png_set_sRGB_gAMA_and_cHRM(void* png, Struct_1411a3740* info, int intent);
extern "C" void* crt_acrt_iob_func(unsigned idx);  // 1415a9912
extern "C" int fprintf_0f160(void* f, const char* fmt, ...);  // 14090f160

extern "C" void sub_1411aa4f0(Struct_141196a30* png, Struct_1411a3740* info, unsigned length) {
    unsigned flags = png->flags;
    if (flags & 1) {
        if (flags & 4) {
            png_warning_a16f0(png, "Invalid sRGB after IDAT");
            png_crc_finish(png, length);
            return;
        }
        if (flags & 2) png_warning_a16f0(png, "Out of place sRGB chunk");
    } else {
        png_error(png, "Missing IHDR before sRGB");
    }
    if (info && (info->validChunks & 0x800)) {
        png_warning_a16f0(png, "Duplicate sRGB chunk");
        png_crc_finish(png, length);
        return;
    }
    if (length != 1) {
        png_warning_a16f0(png, "Incorrect sRGB chunk length");
        png_crc_finish(png, length);
        return;
    }
    unsigned char buf[1];
    png_read_data_a18c0(png, buf, 1);
    png_calculate_crc(png, buf, 1);
    if (png_crc_finish(png, 0)) return;
    int intent = buf[0];
    if (intent >= 4) {
        png_warning_a16f0(png, "Unknown sRGB intent");
        return;
    }
    if (info) {
        if ((*(unsigned char*)&info->validChunks & 1) && (info->scaledGamma - 0xafc8u) > 0x3e8) {
            png_warning_a16f0(png, "Ignoring incorrect gAMA value when sRGB is also present");
            void* f = crt_acrt_iob_func(2);
            fprintf_0f160(f, "incorrect gamma=(%d/100000)\n", png->unk414);
        }
        if (*(unsigned char*)&info->validChunks & 4) {
            if ((info->unk144 - 0x763eu) > 0x7d0 || (info->unk148 - 0x7c9cu) > 0x7d0 ||
                (info->unk14C - 0xf618u) > 0x7d0 || (info->unk150 - 0x7d00u) > 0x7d0 ||
                (info->unk154 - 0x7148u) > 0x7d0 || (info->unk158 - 0xe678u) > 0x7d0 ||
                (info->unk15C - 0x36b0u) > 0x7d0 || (info->unk160 - 0x1388u) > 0x7d0)
                png_warning_a16f0(png, "Ignoring incorrect cHRM value when sRGB is also present");
        }
    }
    png_set_sRGB_gAMA_and_cHRM(png, info, intent);
}
