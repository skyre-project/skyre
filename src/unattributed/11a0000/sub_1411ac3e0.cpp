// name: png_write_IHDR  // src: GUESS (confidence: high) (libpng error strings, IHDR tag, 13-byte payload, zlib "1.2.3" init, and the file's own comment)
// sub_1411ac3e0: libpng png_write_IHDR
#include <stdint.h>
#include <stddef.h>

namespace {
// Struct_1411ac3e0_png_ptr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411ac3e0_png_ptr {
    unsigned char _pad_0[0x14C];
    unsigned int unk14C;                // 14C
    unsigned int flags;                // 150  src: GUESS (low)
    unsigned char _pad_154[0x4];
    unsigned char unk158[0x10];         // 158
    void* unk168;                       // 168
    unsigned int unk170;                // 170
    unsigned char _pad_174[0x14];
    void* unk188;                       // 188
    void* unk190;                       // 190
    void* unk198;                       // 198
    unsigned int unk1A0;                // 1A0
    unsigned char _pad_1A4[0xC];
    void* unk1B0;                       // 1B0
    unsigned int unk1B8;                // 1B8
    unsigned char _pad_1BC[0x4];
    unsigned int unk1C0;                // 1C0
    unsigned int unk1C4;                // 1C4
    unsigned int unk1C8;                // 1C8
    unsigned int unk1CC;                // 1CC
    unsigned int unk1D0;                // 1D0
    unsigned int unk1D4;                // 1D4
    unsigned int height;                // 1D8  src: GUESS (low)
    unsigned char _pad_1DC[0x4];
    unsigned int unk1E0;                // 1E0
    unsigned int rowbytes;                // 1E4  src: GUESS (low)
    unsigned char _pad_1E8[0x50];
    unsigned int crc;  // 238  src: GUESS (low)
    unsigned char _pad_23C[0x17];
    unsigned char unk253;  // 253
    unsigned char _pad_254[0x1];
    unsigned char unk255;               // 255
    unsigned char unk256;               // 256
    unsigned char unk257;               // 257
    unsigned char unk258;               // 258
    unsigned char unk259;               // 259
    unsigned char unk25A;               // 25A
    unsigned char unk25B;               // 25B
    unsigned char _pad_25C[0x1B4];
    unsigned int unk410;  // 410
    unsigned char _pad_414[0x4];
    unsigned char unk418;  // 418
    unsigned char _pad_419[0x3F];
    unsigned char unk458;  // 458
    unsigned char _pad_459[0x7];
};
static_assert(sizeof(Struct_1411ac3e0_png_ptr) == 0x460, "Struct_1411ac3e0_png_ptr layout");
}

extern "C" int deflateInit2(char* strm, unsigned level, int method, int windowBits, int memLevel, unsigned strategy, const char* version, int streamSize);  // 140a99330
extern "C" void png_calculate_crc(char* self, ...);  // 141196a30
extern "C" void png_reset_crc(char* self);  // 141197330
extern "C" void* png_zalloc(char* ctx, unsigned count, unsigned elemSize);  // 141197450
extern "C" void png_free_Thunk();  // 1411974c0
extern "C" void png_error(char* obj, const char* s);  // 1411a14b0
extern "C" void png_warning_a16f0(char* obj, const char* s);  // 1411a16f0
extern "C" void png_write_data_a1850(char* self, ...);  // 1411a1850

extern "C" void sub_1411ac3e0(
    Struct_1411ac3e0_png_ptr* png_ptr /* src: GUESS (high) */,
    uint32_t width /* src: GUESS (high) */,
    uint32_t height /* src: GUESS (high) */,
    int bit_depth /* src: GUESS (high) */,
    int color_type /* src: GUESS (high) */,
    int compression_type /* src: GUESS (high) */,
    int filter_type /* src: GUESS (high) */,
    int interlace_type /* src: GUESS (high) */) {
    uint8_t buf[13];  // src: GUESS (medium) IHDR chunk data
    uint8_t length_crc_buf[4];  // src: GUESS (medium) scratch for length and CRC

    // Validate bit depth per color type; sub_1411a14b0 is png_error (fatal).
    // Offset 0x25a holds the channel count for the chosen color type.
    switch (color_type) {
    case 0:
        if (bit_depth != 1 && bit_depth != 2 && bit_depth != 4 &&
            bit_depth != 8 && bit_depth != 16)
            png_error((char*)png_ptr, "Invalid bit depth for grayscale image");
        png_ptr->unk25A = 1;
        break;
    case 2:
        if (bit_depth != 8 && bit_depth != 16)
            png_error((char*)png_ptr, "Invalid bit depth for RGB image");
        png_ptr->unk25A = 3;
        break;
    case 3:
        if (bit_depth != 1 && bit_depth != 2 && bit_depth != 4 && bit_depth != 8)
            png_error((char*)png_ptr, "Invalid bit depth for paletted image");
        png_ptr->unk25A = 1;
        break;
    case 4:
        if (bit_depth != 8 && bit_depth != 16)
            png_error((char*)png_ptr, "Invalid bit depth for grayscale+alpha image");
        png_ptr->unk25A = 2;
        break;
    case 6:
        if (bit_depth != 8 && bit_depth != 16)
            png_error((char*)png_ptr, "Invalid bit depth for RGBA image");
        png_ptr->unk25A = 4;
        break;
    default:
        png_error((char*)png_ptr, "Invalid image color type specified");
        break;
    }

    // sub_1411a16f0 is png_warning (non-fatal); the bad value is reset to the default.
    if (compression_type != 0) {
        png_warning_a16f0((char*)png_ptr, "Invalid compression type specified");
        compression_type = 0;
    }

    // Filter type 64 is only allowed under the MNG-style flag checks below.
    if (!((png_ptr->unk410 & 4) &&
          !(png_ptr->unk14C & 0x1000) &&
          (color_type == 2 || color_type == 6) &&
          filter_type == 64) &&
        filter_type != 0) {
        png_warning_a16f0((char*)png_ptr, "Invalid filter type specified");
        filter_type = 0;
    }

    if (interlace_type != 0 && interlace_type != 1) {
        png_warning_a16f0((char*)png_ptr, "Invalid interlace type specified");
        interlace_type = 1;
    }

    // Store the validated header fields into the png struct.
    png_ptr->unk257 = bit_depth;
    png_ptr->unk256 = color_type;
    png_ptr->unk253 = interlace_type;
    png_ptr->unk418 = filter_type;
    png_ptr->unk458 = compression_type;
    png_ptr->unk1D4 = width;
    png_ptr->height = height;

    uint8_t channels = png_ptr->unk25A;  // src: GUESS (high) read back from the case above
    uint8_t pixel_depth = bit_depth * channels;  // src: GUESS (high) bits per pixel
    png_ptr->unk259 = pixel_depth;

    // Row bytes: whole bytes for depth >= 8, otherwise packed bits rounded up.
    uint32_t rowbytes;  // src: GUESS (high) bytes per row
    if (pixel_depth >= 8)
        rowbytes = width * ((uint32_t)pixel_depth >> 3);
    else
        rowbytes = (width * (uint32_t)pixel_depth + 7) >> 3;
    png_ptr->rowbytes = rowbytes;

    png_ptr->unk1E0 = width;
    png_ptr->unk258 = bit_depth;
    png_ptr->unk25B = channels;

    // Serialize the IHDR payload big-endian.
    buf[0] = (width >> 24) & 0xff;
    buf[1] = (width >> 16) & 0xff;
    buf[2] = (width >> 8) & 0xff;
    buf[3] = width & 0xff;
    buf[4] = (height >> 24) & 0xff;
    buf[5] = (height >> 16) & 0xff;
    buf[6] = (height >> 8) & 0xff;
    buf[7] = height & 0xff;
    buf[8] = bit_depth;
    buf[9] = color_type;
    buf[10] = compression_type;
    buf[11] = filter_type;
    buf[12] = interlace_type;

    // Chunk length 0x0d (13) big-endian, then the "IHDR" type tag.
    *(uint32_t*)length_crc_buf = 0x0d000000;
    png_write_data_a1850((char*)png_ptr, length_crc_buf, (size_t)4);
    png_write_data_a1850((char*)png_ptr, "IHDR", (size_t)4);
    png_reset_crc((char*)png_ptr);
    png_calculate_crc((char*)png_ptr, "IHDR", (size_t)4);
    png_calculate_crc((char*)png_ptr, buf, (size_t)13);
    png_write_data_a1850((char*)png_ptr, buf, (size_t)13);

    // Write the CRC of type + data, big-endian.
    uint32_t crc = png_ptr->crc;  // src: GUESS (medium) running chunk CRC
    length_crc_buf[0] = (crc >> 24) & 0xff;
    length_crc_buf[1] = (crc >> 16) & 0xff;
    length_crc_buf[2] = (crc >> 8) & 0xff;
    length_crc_buf[3] = crc & 0xff;
    png_write_data_a1850((char*)png_ptr, length_crc_buf, (size_t)4);

    // Install the I/O and allocator callbacks; the struct itself is the user pointer.
    png_ptr->unk188 = (void*)png_zalloc;
    png_ptr->unk190 = (void*)png_free_Thunk;
    png_ptr->unk198 = png_ptr;

    // Default filter selection: none for palette or depth < 8, otherwise all filters.
    if (png_ptr->unk255 == 0) {
        if (png_ptr->unk256 == 3 || png_ptr->unk257 < 8)
            png_ptr->unk255 = 0x08;
        else
            png_ptr->unk255 = 0xf8;
    }

    // Apply application-set defaults only where the user did not set the flag.
    uint32_t flags = png_ptr->flags;  // src: GUESS (medium) user-set option bits
    if (!(flags & 0x01)) {
        if (png_ptr->unk255 != 0x08)
            png_ptr->unk1D0 = 1;
        else
            png_ptr->unk1D0 = 0;
    }
    if (!(flags & 0x02))
        png_ptr->unk1C0 = 0xffffffff;
    if (!(flags & 0x04))
        png_ptr->unk1CC = 8;
    if (!(flags & 0x08))
        png_ptr->unk1C8 = 15;
    if (!(flags & 0x10))
        png_ptr->unk1C4 = 8;

    // Initialise the embedded zlib stream; 0x58 is the struct size passed to it.
    if (deflateInit2(
            (char*)&png_ptr->unk158,
            png_ptr->unk1C0,
            png_ptr->unk1C4,
            png_ptr->unk1C8,
            png_ptr->unk1CC,
            png_ptr->unk1D0,
            "1.2.3",
            0x58) != 0) {
        png_error((char*)png_ptr, "zlib failed to initialize compressor");
    }

    // Carry the saved values into the working fields and reset the state flag.
    png_ptr->unk168 = png_ptr->unk1B0;
    png_ptr->unk170 = png_ptr->unk1B8;
    png_ptr->unk1A0 = 0;
    png_ptr->unk14C = 1;
}
