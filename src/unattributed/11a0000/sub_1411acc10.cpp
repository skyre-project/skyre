// name: png_write_cHRM  // src: GUESS (confidence: high) (validates white/RGB chromaticity ranges, emits 32-byte "cHRM" chunk with length and CRC, matches lib)
// sub_1411acc10 — png_write_cHRM (validates chromaticities and writes the 32-byte PNG cHRM chunk)
#include "types/Struct_141196a30.h"
#include <stdint.h>
struct PngReadContext;

// Opaque_1411acc10_err: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411acc10_err;

extern "C" int fprintf_0f160(void* fp, const char* fmt, ...);  // 14090f160
extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330
extern "C" int png_warning_a16f0(PngReadContext* self, const char* msg);  // 1411a16f0
extern "C" void png_write_data_a1850(char* self, const void* data, unsigned int len);  // 1411a1850
extern "C" void* crt_acrt_iob_func(unsigned int ix);  // 1415a9912

namespace {
__forceinline void save_uint_32(unsigned char* buf /* src: GUESS (high) */, unsigned int i /* src: GUESS (high) */) {
    buf[0] = (i >> 24) & 0xff;
    buf[1] = (i >> 16) & 0xff;
    buf[2] = (i >> 8) & 0xff;
    buf[3] = i & 0xff;
}
}  // namespace

extern "C" void sub_1411acc10(
    Struct_141196a30* png_ptr /* src: GUESS (medium) */,
    double white_x /* src: GUESS (medium) */,
    double white_y /* src: GUESS (medium) */,
    double red_x /* src: GUESS (medium) */,
    double red_y /* src: GUESS (medium) */,
    double green_x /* src: GUESS (medium) */,
    double green_y /* src: GUESS (medium) */,
    double blue_x /* src: GUESS (medium) */,
    double blue_y /* src: GUESS (medium) */) {
    unsigned char buf[32];  // src: GUESS (high) — 8 ints: white, red, green, blue x/y

    // Reject out-of-range white point, report it through the error stream.
    if (white_x < 0.0 || white_x > 0.8 || white_y < 0.0 || white_y > 0.8 ||
        white_x + white_y > 1.0) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Invalid cHRM white point specified");
        Opaque_1411acc10_err* err = (Opaque_1411acc10_err*)crt_acrt_iob_func(2);  // src: GUESS (medium)
        fprintf_0f160(err, "white_x=%f, white_y=%f\n", white_x, white_y);
        return;
    }
    unsigned int int_white_x = white_x * 100000.0 + 0.5;  // src: GUESS (medium)
    unsigned int int_white_y = white_y * 100000.0 + 0.5;  // src: GUESS (medium)
    save_uint_32(buf, int_white_x);
    save_uint_32(buf + 4, int_white_y);

    if (red_x < 0.0 || red_y < 0.0 || red_x + red_y > 1.0) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Invalid cHRM red point specified");
        return;
    }
    unsigned int int_red_x = red_x * 100000.0 + 0.5;  // src: GUESS (medium)
    unsigned int int_red_y = red_y * 100000.0 + 0.5;  // src: GUESS (medium)
    save_uint_32(buf + 8, int_red_x);
    save_uint_32(buf + 12, int_red_y);

    if (green_x < 0.0 || green_y < 0.0 || green_x + green_y > 1.0) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Invalid cHRM green point specified");
        return;
    }
    unsigned int int_green_x = green_x * 100000.0 + 0.5;  // src: GUESS (medium)
    unsigned int int_green_y = green_y * 100000.0 + 0.5;  // src: GUESS (medium)
    save_uint_32(buf + 16, int_green_x);
    save_uint_32(buf + 20, int_green_y);

    if (blue_x < 0.0 || blue_y < 0.0 || blue_x + blue_y > 1.0) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Invalid cHRM blue point specified");
        return;
    }
    unsigned int int_blue_x = blue_x * 100000.0 + 0.5;  // src: GUESS (medium)
    unsigned int int_blue_y = blue_y * 100000.0 + 0.5;  // src: GUESS (medium)
    save_uint_32(buf + 24, int_blue_x);
    save_uint_32(buf + 28, int_blue_y);

    // Emit the chunk: length, type, data, CRC.
    if (png_ptr != nullptr) {
        unsigned char chunk_hdr[4];  // src: GUESS (high) — chunk length field
        save_uint_32(chunk_hdr, 32);
        png_write_data_a1850((char*)png_ptr, chunk_hdr, 4);
        png_write_data_a1850((char*)png_ptr, "cHRM", 4);
        png_reset_crc(png_ptr);
        ((void (*)(char*, const void*, unsigned int))png_calculate_crc)((char*)png_ptr, "cHRM", 4);
        png_calculate_crc(png_ptr, buf, 32);
        png_write_data_a1850((char*)png_ptr, buf, 32);
        save_uint_32(chunk_hdr, png_ptr->unk238);
        png_write_data_a1850((char*)png_ptr, chunk_hdr, 4);
    }
}
