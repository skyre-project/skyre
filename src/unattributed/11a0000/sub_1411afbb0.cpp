// name: png_write_tRNS  // src: GUESS (confidence: high) (libpng error strings for tRNS, chunk header writes, color_type 0/2/3 branches, CRC update)
// sub_1411afbb0: png_write_tRNS (libpng tRNS chunk writer)
#include <stddef.h>
#include <stdint.h>
#include "types/Struct_141196a30.h"
struct PngReadContext;

namespace {
// Struct_1411afbb0_png_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411afbb0_png_ptr {
    unsigned char _pad_0[0x248];
    unsigned short numPalette;  // 248  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411afbb0_png_ptr) == 0x24A, "Struct_1411afbb0_png_ptr layout");
}

extern "C" void png_calculate_crc(Struct_141196a30* self, const unsigned char*, unsigned);
extern "C" void png_reset_crc(char* self);  // 141197330
extern "C" long long png_write_chunk_end_ad240(char* pngCtx, long long chunkName, long long chunkData, long long length);  // 1411ad240
extern "C" void png_write_data_a1850(char* self, const void* data, size_t length);  // 1411a1850
extern "C" int png_warning_a16f0(PngReadContext* self, const char* msg);  // 1411a16f0

namespace {

typedef void (*CrcUpdateFn)(char*, const void*, size_t);

__forceinline void save_uint_16(unsigned char* buf, unsigned int i) {
    buf[0] = (i >> 8) & 0xff;
    buf[1] = i & 0xff;
}

__forceinline void save_uint_32(unsigned char* buf, uint32_t i) {
    buf[0] = (i >> 24) & 0xff;
    buf[1] = (i >> 16) & 0xff;
    buf[2] = (i >> 8) & 0xff;
    buf[3] = i & 0xff;
}

__forceinline void write_chunk_header(char* png_ptr, const char* chunk_name, uint32_t length) {
    unsigned char buf[4];
    save_uint_32(buf, length);
    png_write_data_a1850(png_ptr, buf, 4);
    png_write_data_a1850(png_ptr, chunk_name, 4);
    png_reset_crc(png_ptr);
    ((CrcUpdateFn)png_calculate_crc)(png_ptr, chunk_name, 4);
}

__forceinline void write_chunk_end(char* png_ptr) {
    unsigned char buf[4];
    save_uint_32(buf, *(uint32_t*)(png_ptr + 0x238));
    png_write_data_a1850(png_ptr, buf, 4);
}

}  // namespace

extern "C" void sub_1411afbb0(char* png_ptr /* src: GUESS (high) */, long long trans_alpha /* src: GUESS (medium) */, const uint16_t* trans_color /* src: GUESS (medium) */, int num_trans /* src: GUESS (medium) */, int color_type /* src: GUESS (high) */) {
    unsigned char buf[6];  // src: GUESS (medium) tRNS payload bytes

    if (color_type == 3) {
        if (num_trans <= 0 || num_trans > (int)((Struct_1411afbb0_png_ptr*)png_ptr)->numPalette) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Invalid number of transparent colors specified");
            return;
        }
        png_write_chunk_end_ad240(png_ptr, (long long)"tRNS", trans_alpha, num_trans);
    } else if (color_type == 0) {
        if (trans_color[4] >= (1 << (unsigned char)png_ptr[0x257])) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Ignoring attempt to write tRNS chunk out-of-range for bit_depth");
            return;
        }
        save_uint_16(buf, trans_color[4]);
        write_chunk_header(png_ptr, "tRNS", 2);
        ((CrcUpdateFn)png_calculate_crc)(png_ptr, buf, 2);
        png_write_data_a1850(png_ptr, buf, 2);
        write_chunk_end(png_ptr);
    } else if (color_type == 2) {
        save_uint_16(buf, trans_color[1]);
        save_uint_16(buf + 2, trans_color[2]);
        save_uint_16(buf + 4, trans_color[3]);
        if ((unsigned char)png_ptr[0x257] == 8 && (buf[0] | buf[2] | buf[4])) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8");
            return;
        }
        write_chunk_header(png_ptr, "tRNS", 6);
        ((CrcUpdateFn)png_calculate_crc)(png_ptr, buf, 6);
        png_write_data_a1850(png_ptr, buf, 6);
        write_chunk_end(png_ptr);
    } else {
        png_warning_a16f0((PngReadContext*)png_ptr, "Can't write tRNS with an alpha channel");
    }
}
