// name: png_write_cHRM_fixed  // src: GUESS (confidence: high) (validates fixed-point white/RGB points, then writes a 32-byte "cHRM" chunk with CRC, matching libpng)
// sub_1411acfb0: png_write_cHRM_fixed (validates fixed-point cHRM values and writes the 32-byte cHRM chunk)
#include "types/Struct_1411a1850.h"
#include <stddef.h>
#include <stdint.h>
struct PngReadContext;

extern "C" int fprintf_0f160(void* fp, const char* fmt, ...);  // 14090f160
extern "C" void png_calculate_crc(char* self, const void* data, size_t length);  // 141196a30
extern "C" void png_reset_crc(char* self);  // 141197330
extern "C" int png_warning_a16f0(PngReadContext* self, const char* msg);  // 1411a16f0
extern "C" void png_write_data_a1850(Struct_1411a1850* self, const void* data, size_t length);
extern "C" void* crt_acrt_iob_func(unsigned int ix);  // 1415a9912

namespace {
__forceinline void save_uint_32(unsigned char* buf, unsigned int i) {
    buf[0] = (i >> 24) & 0xff;
    buf[1] = (i >> 16) & 0xff;
    buf[2] = (i >> 8) & 0xff;
    buf[3] = i & 0xff;
}
}  // namespace

extern "C" void sub_1411acfb0(
    Struct_1411a1850* png_ptr /* src: GUESS (high) */,
    int white_x /* src: GUESS (medium) */,
    int white_y /* src: GUESS (medium) */,
    int red_x /* src: GUESS (medium) */,
    int red_y /* src: GUESS (medium) */,
    int green_x /* src: GUESS (medium) */,
    int green_y /* src: GUESS (medium) */,
    int blue_x /* src: GUESS (medium) */,
    int blue_y /* src: GUESS (medium) */) {
    unsigned char buf[32];  // src: GUESS (medium) 8 big-endian uint32 values

    // Fixed-point limits: each white coordinate <= 80000, and the pair sum <= 100000.
    if (white_x > 80000 || white_y > 80000 || white_x + white_y > 100000) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Invalid fixed cHRM white point specified");
        fprintf_0f160(crt_acrt_iob_func(2), "white_x=%ld, white_y=%ld\n", white_x, white_y);
        return;
    }

    save_uint_32(buf, white_x);
    save_uint_32(buf + 4, white_y);

    // Each primary is validated as a pair sum <= 100000 before it is stored.
    if (red_x + red_y > 100000) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Invalid cHRM fixed red point specified");
        return;
    }

    save_uint_32(buf + 8, red_x);
    save_uint_32(buf + 12, red_y);

    if (green_x + green_y > 100000) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Invalid fixed cHRM green point specified");
        return;
    }

    save_uint_32(buf + 16, green_x);
    save_uint_32(buf + 20, green_y);

    if (blue_x + blue_y > 100000) {
        png_warning_a16f0((PngReadContext*)png_ptr, "Invalid fixed cHRM blue point specified");
        return;
    }

    save_uint_32(buf + 24, blue_x);
    save_uint_32(buf + 28, blue_y);

    if (png_ptr != nullptr) {
        unsigned char hdr[4];  // src: GUESS (medium) chunk length field (32)
        save_uint_32(hdr, 32);
        png_write_data_a1850(png_ptr, hdr, 4);
        png_write_data_a1850(png_ptr, "cHRM", 4);
        png_reset_crc((char*)png_ptr);  // CRC state init for the chunk type + data
        png_calculate_crc((char*)png_ptr, "cHRM", 4);
        png_calculate_crc((char*)png_ptr, buf, 32);
        png_write_data_a1850(png_ptr, buf, 32);
        unsigned char crc_buf[4];  // src: GUESS (medium) serialized chunk CRC
        save_uint_32(crc_buf, png_ptr->unk238);
        png_write_data_a1850(png_ptr, crc_buf, 4);
    }
}
