// gfx_png.h -- the parts of libpng 1.2 that Scaleform GFx brings along: the state of a file that is read or written.
// The records themselves are in types/png_struct.h and types/png_info.h.
#pragma once
#include <stddef.h>
#include "types/png_info.h"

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

using Struct = png_struct;
using Info = png_info;
using RowInfo = png_row_info;
using WriteUserTransform = void(Struct* png, RowInfo* row, unsigned char* pixels);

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
