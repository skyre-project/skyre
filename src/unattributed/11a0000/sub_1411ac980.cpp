// name: png_write_bKGD  // src: FO4_PDB (png_write_bKGD, obj ?, string sim 0.76)
// sub_1411ac980: png_write_bKGD (writes the PNG bKGD background color chunk)
#include <stdint.h>
struct PngReadContext;

namespace {
// Struct_1411ac980_png_ptr: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411ac980_png_ptr {
    unsigned char _pad_0[0x248];
    unsigned short numPalette;  // 248  src: GUESS (medium)
    unsigned char _pad_24A[0x1C6];
    unsigned int mngFeatures;  // 410  src: GUESS (low)
};
static_assert(sizeof(Struct_1411ac980_png_ptr) == 0x414, "Struct_1411ac980_png_ptr layout");
}

extern "C" void png_calculate_crc(void* png_ptr, const void* buf, uint64_t length);  // 141196a30
extern "C" void png_reset_crc(void* png_ptr);  // 141197330
extern "C" int png_warning_a16f0(PngReadContext* png_ptr, const char* msg);  // 1411a16f0
extern "C" void png_write_data_a1850(void* png_ptr, const void* data, uint64_t length);  // 1411a1850

namespace {
struct png_color_16_s {
    uint8_t index;
    uint16_t red;
    uint16_t green;
    uint16_t blue;
    uint16_t gray;
};

__forceinline void png_save_uint_32(uint8_t* buf, uint32_t i) {
    buf[0] = (i >> 24) & 0xff;
    buf[1] = (i >> 16) & 0xff;
    buf[2] = (i >> 8) & 0xff;
    buf[3] = i & 0xff;
}

__forceinline void png_save_uint_16(uint8_t* buf, unsigned int i) {
    buf[0] = (i >> 8) & 0xff;
    buf[1] = i & 0xff;
}

__forceinline void png_write_chunk_header(uint8_t* png_ptr, const char* chunk_name, uint32_t length) {
    uint8_t buf[4];
    png_save_uint_32(buf, length);
    png_write_data_a1850(png_ptr, buf, 4);
    png_write_data_a1850(png_ptr, chunk_name, 4);
    png_reset_crc(png_ptr);
    png_calculate_crc(png_ptr, chunk_name, 4);
}

__forceinline void png_write_chunk_data(uint8_t* png_ptr, const void* data, uint64_t length) {
    if (data != nullptr && length > 0) {
        png_calculate_crc(png_ptr, data, length);
        png_write_data_a1850(png_ptr, data, length);
    }
}

__forceinline void png_write_chunk_end(uint8_t* png_ptr) {
    uint8_t buf[4];
    png_save_uint_32(buf, *(uint32_t*)(png_ptr + 0x238));
    png_write_data_a1850(png_ptr, buf, 4);
}
}  // namespace

extern "C" void sub_1411ac980(uint8_t* png_ptr /* src: GUESS (high) */, const png_color_16_s* back /* src: GUESS (high) */, int color_type /* src: GUESS (high) */) {
    uint8_t buf[6];  // src: GUESS (medium) (scratch bytes for the serialized color value)

    if (color_type == 3) {
        uint16_t num_palette = ((Struct_1411ac980_png_ptr*)png_ptr)->numPalette;  // src: GUESS (medium) (palette entry count)
        if ((num_palette != 0 || (((Struct_1411ac980_png_ptr*)png_ptr)->mngFeatures & 1) == 0) &&
            back->index > num_palette) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Invalid background palette index");
            return;
        }

        buf[0] = back->index;
        png_write_chunk_header(png_ptr, "bKGD", 1);
        png_write_chunk_data(png_ptr, buf, 1);
    } else if ((color_type & 2) != 0) {
        png_save_uint_16(buf, back->red);
        png_save_uint_16(buf + 2, back->green);
        png_save_uint_16(buf + 4, back->blue);
        if (png_ptr[0x257] == 8 && (buf[0] | buf[2] | buf[4]) != 0) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Ignoring attempt to write 16-bit bKGD chunk when bit_depth is 8");
            return;
        }

        png_write_chunk_header(png_ptr, "bKGD", 6);
        png_write_chunk_data(png_ptr, buf, 6);
    } else {
        if (back->gray >= (1 << png_ptr[0x257])) {
            png_warning_a16f0((PngReadContext*)png_ptr, "Ignoring attempt to write bKGD chunk out-of-range for bit_depth");
            return;
        }

        png_save_uint_16(buf, back->gray);
        png_write_chunk_header(png_ptr, "bKGD", 2);
        png_write_chunk_data(png_ptr, buf, 2);
    }

    png_write_chunk_end(png_ptr);
}
