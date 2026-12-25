// dds_flags.h -- how the pixels of a DDS file have to be changed while they are loaded (DirectXTex's CONVERSION_FLAGS).
// src: GUESS (confidence: medium) for the names (by what the code does with the bits)
#pragma once

namespace dds {

enum ConversionFlags {
    kExpand = 0x1,         // to more bits per pixel
    kNoAlpha = 0x2,        // make it opaque
    kSwizzle = 0x4,        // exchange red and blue
    kPalette = 0x8,        // 256 colours come first
    kFrom888 = 0x10,
    kFrom565 = 0x20,
    kFrom5551 = 0x40,
    kFrom16Bits = 0xCE0,   // all formats of 16 bits
    kFrom8Bits = 0x308,    // all formats of 8 bits
    kHasNewHeader = 0x10000,
};

}  // namespace dds
