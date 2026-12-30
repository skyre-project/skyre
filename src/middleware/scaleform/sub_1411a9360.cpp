// name: png_handle_gAMA  // src: LIBPNG (the callees / constants / strings it shares with a function of a neighbour's object 0.370; declared png_handle_gAMA)
// sub_1411a9360 -- PNG gAMA chunk handler (png, info, length).
#include "types/Struct_1411a3740.h"
#include "types/Struct_141196a30.h"
extern "C" void png_error(void* png, const char* msg);  // 1411a14b0
extern "C" void png_warning_a16f0(void* png, const char* msg);  // 1411a16f0
extern "C" int png_crc_finish(void* png, unsigned len);  // 1411a7c10
extern "C" void png_read_data_a18c0(void* png, void* buf, unsigned len);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30* png, void* buf, unsigned len);
extern "C" void png_set_gAMA(void* png, Struct_1411a3740* info, double gamma);  // 1411a2d90
extern "C" void png_set_gAMA_fixed(void* png, Struct_1411a3740* info, unsigned gamma);  // 1411a2e30
extern "C" void* crt_acrt_iob_func(unsigned idx);  // 1415a9912
extern "C" int fprintf_0f160(void* f, const char* fmt, ...);  // 14090f160

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1411a9360(Struct_141196a30* png, Struct_1411a3740* info, unsigned length) {
    unsigned flags = png->flags;
    if (flags & 1) {
        if (flags & 4) {
            png_warning_a16f0(png, "Invalid gAMA after IDAT");
            png_crc_finish(png, length);
            return;
        }
        if (flags & 2) png_warning_a16f0(png, "Out of place gAMA chunk");
    } else {
        png_error(png, "Missing IHDR before gAMA");
    }
    if (info && (info->validChunks & 0x801) == 1) {
        png_warning_a16f0(png, "Duplicate gAMA chunk");
        png_crc_finish(png, length);
        return;
    }
    if (length != 4) {
        png_warning_a16f0(png, "Incorrect gAMA chunk length");
        png_crc_finish(png, length);
        return;
    }
    unsigned char buf[4];
    png_read_data_a18c0(png, buf, 4);
    png_calculate_crc(png, buf, 4);
    if (png_crc_finish(png, 0)) return;
    unsigned gammaRaw = buf[3] + ((buf[2] + ((buf[1] + (buf[0] << 8)) << 8)) << 8);
    if (!gammaRaw) {
        png_warning_a16f0(png, "Ignoring gAMA chunk with gamma=0");
        return;
    }
    if (info && (info->validChunks & 0x800) && (gammaRaw - 0xafc8) > 0x3e8) {
        png_warning_a16f0(png, "Ignoring incorrect gAMA value when sRGB is also present");
        void* f = crt_acrt_iob_func(2);
        fprintf_0f160(f, "gamma = (%d/100000)\n", gammaRaw);
        return;
    }
    float g = (float)(int)gammaRaw / 100000.0f;
    png->unk294 = g;
    png_set_gAMA(png, info, g);
    png_set_gAMA_fixed(png, info, gammaRaw);
}
