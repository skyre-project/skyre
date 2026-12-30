// name: png_handle_PLTE  // src: LIBPNG (same string literals 0.602, 1 matched callees agree; declared png_handle_PLTE)
// sub_1411a8880 -- PNG PLTE chunk handler (libpng png_handle_PLTE shape): validate ordering (IHDR seen, no IDAT,
// no duplicate), reject palettes for grayscale images and malformed lengths (not a multiple of 3 / > 768), read the
// RGB triples into a 768-byte stack palette with CRC accumulation, hand it to the palette setter
// (sub_1411a2730) and truncate the tRNS lengths if the palette ended up shorter.  Compiled with a stack cookie (-GS).
#include "types/PngInfoStruct.h"
#include "types/Struct_141196a30.h"
#include "field_vcall_ref_lock_dyn_cast.h"

extern "C" void png_error(void*, const char*);  // 1411a14b0
extern "C" void png_warning_a16f0(void*, const char*);  // 1411a16f0
extern "C" void png_read_data_a18c0(void*, void*, unsigned long long);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30*, void*, unsigned long long);
extern "C" int png_crc_finish(void*, unsigned);  // 1411a7c10
extern "C" void png_set_PLTE(Struct_141196a30*, void*, void*, unsigned);  // 1411a2730

extern "C" void sub_1411a8880(Struct_141196a30* png, PngInfoStruct* info, unsigned len) {
    unsigned char rgb[3];
    unsigned char pal[768];
    const char* err;
    unsigned flags = png->flags;
    if ((flags & 1) == 0) {
        err = "Missing IHDR before PLTE";
        png_error(png, err);
    } else {
        if ((flags & 4) != 0) {
            err = "Invalid PLTE after IDAT";
            goto Lskip;
        }
        if ((flags & 2) != 0) {
            err = "Duplicate PLTE chunk";
            png_error(png, err);
        }
    }
    png->flags |= 2;
    if ((png->colorType & 2) == 0) {
        png_warning_a16f0(png, "Ignoring PLTE chunk in grayscale PNG");
        png_crc_finish(png, len);
        return;
    }
    if (0x300 < len || len != (len / 3) * 3) {
        err = "Invalid palette chunk";
        if (png->colorType != 3) goto Lskip;
        png_error(png, err);
    }
    len = (int)len / 3;
    if (0 < (int)len) {
        unsigned long long n = len;
        unsigned char* p = pal;
        do {
            png_read_data_a18c0(png, rgb, 3);
            png_calculate_crc(png, rgb, 3);
            p[0] = rgb[0];
            p[1] = rgb[1];
            p[2] = rgb[2];
            n--;
            p += 3;
        } while (n != 0);
    }
    png_crc_finish(png, 0);
    png_set_PLTE(png, info, pal, len);
    if ((char)png->colorType == 3 && info != 0 && (info->bitDepth & 0x10) != 0) {
        unsigned short us = len;
        if (us < png->transparencyCount) {
            png_warning_a16f0(png, "Truncating incorrect tRNS chunk length");
            png->transparencyCount = us;
        }
        if (us < info->unk1A) {
            png_warning_a16f0(png, "Truncating incorrect info tRNS chunk length");
            info->unk1A = us;
        }
    }
    return;
Lskip:
    png_warning_a16f0(png, err);
    png_crc_finish(png, len);
}
