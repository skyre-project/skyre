// name: png_write_sBIT  // src: GUESS (confidence: high) (Matches libpng's png_write_sBIT: validates bit depths against png_ptr+0x258, emits "sBIT" chunk with)
// png_write_sBIT - validates significant bit depths and writes the sBIT chunk
#include "types/Struct_141196a30.h"
#include <stdint.h>
#include <stddef.h>
struct PngReadContext;

extern "C" void png_calculate_crc(Struct_141196a30* self, __int64 aw2, __int64 aw3);
extern "C" void png_reset_crc(Struct_141196a30* self);  // 141197330
extern "C" int png_warning_a16f0(PngReadContext* self, const char* msg);  // 1411a16f0
extern "C" void png_write_data_a1850(char* self, const void* buf, size_t len);  // 1411a1850

namespace {
struct PngColor8 {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
    uint8_t gray;
    uint8_t alpha;
};

__forceinline void png_save_uint_32(uint8_t* buf /* src: GUESS (medium) */, uint32_t i /* src: GUESS (medium) */) {
    buf[0] = (i >> 24) & 0xff;
    buf[1] = (i >> 16) & 0xff;
    buf[2] = (i >> 8) & 0xff;
    buf[3] = i & 0xff;
}
}  // namespace

extern "C" void sub_1411af0c0(Struct_141196a30* png_ptr /* src: GUESS (high) */, const PngColor8* sbit /* src: GUESS (high) */, int color_type /* src: GUESS (high) */) {
    uint8_t buf[4];  // src: GUESS (medium)
    size_t size;  // src: GUESS (medium)

    if (color_type & 2) {
        uint8_t max_bits;  // src: GUESS (medium)
        if (color_type == 3)
            max_bits = 8;
        else
            max_bits = png_ptr->bitDepth;

        if (sbit->red == 0 || sbit->red > max_bits ||
            sbit->green == 0 || sbit->green > max_bits ||
            sbit->blue == 0 || sbit->blue > max_bits) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Invalid sBIT depth specified");
            return;
        }
        buf[0] = sbit->red;
        buf[1] = sbit->green;
        buf[2] = sbit->blue;
        size = 3;
    } else {
        if (sbit->gray == 0 || sbit->gray > png_ptr->bitDepth) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Invalid sBIT depth specified");
            return;
        }
        buf[0] = sbit->gray;
        size = 1;
    }

    if (color_type & 4) {
        if (sbit->alpha == 0 || sbit->alpha > png_ptr->bitDepth) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Invalid sBIT depth specified");
            return;
        }
        buf[size++] = sbit->alpha;
    }

    if (png_ptr != nullptr) {
        uint8_t chunk_hdr[4];  // src: GUESS (medium)
        png_save_uint_32(chunk_hdr, size);
        png_write_data_a1850((char*)png_ptr, chunk_hdr, 4);
        png_write_data_a1850((char*)png_ptr, "sBIT", 4);
        png_reset_crc(png_ptr);
        png_calculate_crc(png_ptr, (__int64)"sBIT", 4);
        if (size != 0) {
            png_calculate_crc(png_ptr, (__int64)buf, size);
            png_write_data_a1850((char*)png_ptr, buf, size);
        }
        uint8_t crc_buf[4];  // src: GUESS (medium)
        png_save_uint_32(crc_buf, png_ptr->crc);
        png_write_data_a1850((char*)png_ptr, crc_buf, 4);
    }
}
