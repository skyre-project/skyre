// gfx_png.h -- the parts of libpng 1.2 that Scaleform GFx brings along: the state of a file that is read or written.
// Names: src: LIBPNG (png_struct of version 1.2), the offsets as the functions use them
#pragma once
#include <stddef.h>

namespace png {

enum Mode : unsigned { kHaveIHDR = 0x1, kHavePLTE = 0x2, kHaveIDAT = 0x4 };
enum ColorType : unsigned { kGray = 0, kRgb = 2, kPalette = 3, kGrayAlpha = 4, kRgbAlpha = 6 };

enum Transformation : unsigned {
    kBgr = 0x1,
    kPack = 0x4,
    kShift = 0x8,
    kSwapBytes = 0x10,
    kInvertMono = 0x20,
    kFiller = 0x8000,
    kPackSwap = 0x10000,
    kSwapAlpha = 0x20000,
    kInvertAlpha = 0x80000,
    kUserTransform = 0x100000,
};

struct RowInfo {                // png_row_info
    unsigned width;             // 00
    size_t rowBytes;            // 08
    unsigned char colorType;    // 10
    unsigned char bitDepth;     // 11
    unsigned char numChannels;  // 12
    unsigned char pixelDepth;   // 13
};
static_assert(sizeof(RowInfo) == 0x18, "png_row_info layout");

struct Struct;
using WriteUserTransform = void(Struct* png, RowInfo* row, unsigned char* pixels);

struct Struct {                     // png_struct
    char unk000[0x138];             // 000
    WriteUserTransform* writeUserTransform;  // 138
    char unk140[0xC];               // 140
    unsigned mode;                  // 14C
    unsigned flags;                 // 150
    unsigned transformations;       // 154
    char unk158[0x7C];              // 158
    unsigned width;                 // 1D4
    unsigned height;                // 1D8
    char unk1DC[8];                 // 1DC
    unsigned rowBytes;              // 1E4
    char unk1E8[0x18];              // 1E8
    unsigned char* rowBuffer;       // 200  a byte for the filter, then the pixels
    char unk208[0x20];              // 208
    RowInfo rowInfo;                // 228
    char unk240[0x13];              // 240
    unsigned char interlaced;       // 253
    char unk254[2];                 // 254
    unsigned char colorType;        // 256
    unsigned char bitDepth;         // 257
    unsigned char userBitDepth;     // 258
    unsigned char pixelDepth;       // 259
    unsigned char numChannels;      // 25A
    char unk25B[0x7A];              // 25B
    unsigned char shift[5];         // 2D5  png_color_8
    char unk2DA[0x13E];             // 2DA
    unsigned char filterType;       // 418
    char unk419[0x3F];              // 419
    unsigned char compressionType;  // 458
    char unk459[7];                 // 459
};
static_assert(offsetof(Struct, writeUserTransform) == 0x138 && offsetof(Struct, transformations) == 0x154 &&
                  offsetof(Struct, rowBuffer) == 0x200 && offsetof(Struct, shift) == 0x2D5,
              "png_struct layout");
static_assert(offsetof(Struct, width) == 0x1D4 && offsetof(Struct, rowBytes) == 0x1E4 && offsetof(Struct, interlaced) == 0x253 &&
                  offsetof(Struct, numChannels) == 0x25A && offsetof(Struct, filterType) == 0x418 && offsetof(Struct, compressionType) == 0x458,
              "png_struct layout");

struct Info;

__forceinline unsigned RowBytes(unsigned pixelDepth, unsigned width) {
    return pixelDepth >= 8 ? width * (pixelDepth >> 3) : (width * pixelDepth + 7) >> 3;
}

}  // namespace png

extern "C" void png_error(png::Struct* png, const char* message);  // 1411a14b0: png_error
extern "C" void png_warning_a16f0(png::Struct* png, const char* message);  // 1411a16f0: png_warning
extern "C" void png_read_data_a18c0(png::Struct* png, void* data, size_t length);  // 1411a18c0: png_read_data
extern "C" void png_calculate_crc(png::Struct* png, const void* data, size_t length);  // 141196a30: png_calculate_crc
extern "C" int png_crc_finish(png::Struct* png, unsigned skip);  // 1411a7c10: png_crc_finish

namespace png {

// Numbers in the file have their highest byte first.
__forceinline unsigned ReadUInt32(const unsigned char* bytes) { return bytes[3] + ((bytes[2] + ((bytes[1] + (bytes[0] << 8)) << 8)) << 8); }

__forceinline unsigned ReadUInt31(Struct* png, const unsigned char* bytes) {  // png_get_uint_31
    constexpr unsigned kMax = 0x7FFFFFFF;
    const unsigned value = ReadUInt32(bytes);
    if (value > kMax)
        png_error(png, "PNG unsigned integer out of range.");
    return value;
}

__forceinline void ReadWithChecksum(Struct* png, void* data, size_t length) {  // png_crc_read
    png_read_data_a18c0(png, data, length);
    png_calculate_crc(png, data, length);
}

}  // namespace png
