// name: png_handle_tIME  // src: LIBPNG (same string literals 0.704; declared png_handle_tIME)
// sub_1411aa8b0 -- PNG tIME chunk handler (png, info, length); stack-cookie protected (7-byte chunk buffer).
#include "types/Struct_1411a9910.h"
#include "types/Struct_141196a30.h"
struct PngReadContext;
extern "C" void png_error(PngReadContext* png, const char* msg);  // 1411a14b0
extern "C" int png_warning_a16f0(PngReadContext* png, const char* msg);  // 1411a16f0
extern "C" int png_crc_finish(void* png, unsigned len);  // 1411a7c10
extern "C" void png_read_data_a18c0(void* png, void* buf, unsigned len);  // 1411a18c0
extern "C" void png_calculate_crc(Struct_141196a30* png, void* buf, unsigned len);
extern "C" void sub_1411a3820(void* png, void* info, void* t);

namespace {
struct PngTime {
    unsigned short year;
    unsigned char month, day, hour, minute, second;
};
}

extern "C" void sub_1411aa8b0(Struct_141196a30* png /* src: GUESS (high) */, Struct_1411a9910* info /* src: GUESS (medium) */, unsigned length /* src: GUESS (high) */) {
    if (*(unsigned char*)&png->flags & 1) {
        if (info && (info->validChunks & 0x200)) {
            png_warning_a16f0((PngReadContext*)png, "Duplicate tIME chunk");
            png_crc_finish(png, length);
            return;
        }
    } else {
        png_error((PngReadContext*)png, "Out of place tIME chunk");
    }
    unsigned flags = png->flags;  // src: GUESS (medium)
    if (flags & 4) png->flags = flags | 8;
    if (length != 7) {
        png_warning_a16f0((PngReadContext*)png, "Incorrect tIME chunk length");
        png_crc_finish(png, length);
        return;
    }
    unsigned char buf[7];  // src: GUESS (high) raw tIME payload, 7 bytes
    png_read_data_a18c0(png, buf, 7);
    png_calculate_crc(png, buf, 7);  // UpdateCachedStateIfUnsettled
    if (png_crc_finish(png, 0)) return;
    PngTime t;  // src: GUESS (high) decoded tIME fields
    t.second = buf[6];
    t.minute = buf[5];
    t.hour = buf[4];
    t.day = buf[3];
    t.month = buf[2];
    t.year = buf[0] * 256 + buf[1];
    sub_1411a3820(png, info, &t);
}
