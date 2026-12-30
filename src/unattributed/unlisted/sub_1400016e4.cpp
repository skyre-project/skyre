// name: ValidateImageLayout  // src: GUESS (confidence: low) (only the FO4 name hash matches; the body checks a pixel-format descriptor: bits per pixel, block sizes, row bytes and total size)
// sub_1400016e4: checks a pixel-format descriptor for a consistent layout and returns 1 when it is usable, 0 otherwise.

namespace {
// The descriptor the function reads; src: SHAPE (unk<offset>, class not known)
struct Struct_1400016e4_layout {
    unsigned short unk0;                // 00  when 0xFFFE, the block-size rules apply
    unsigned short unk2;                // 02  width-like factor multiplied by bits per pixel
    unsigned int unk4;                  // 04  row count factor
    unsigned int unk8;                  // 08  total size, must equal unk4 * unkC
    unsigned short unkC;                // 0C  row bytes, must equal the computed row size
    unsigned short bitsPerPixel;        // 0E
    unsigned char _pad_10[0x2];
    unsigned short secondary;  // 12  secondary bits-per-pixel value  src: GUESS (low)
};
static_assert(sizeof(Struct_1400016e4_layout) == 0x14, "Struct_1400016e4_layout layout");
}

extern "C" int sub_1400016e4(const Struct_1400016e4_layout* layout /* src: GUESS (high) */) {
    const unsigned int bpp = layout->bitsPerPixel;
    bool valid = bpp == 0x8 || bpp == 0x10 || bpp == 0x18 || bpp == 0x20;

    if (layout->unk0 == 0xFFFE) {
        const unsigned int secondary = layout->secondary;
        if (secondary && secondary != 0x8 && secondary != 0x10 && secondary != 0x14 && secondary != 0x18 && secondary != 0x20)
            valid = false;
        if (secondary > bpp)
            valid = false;
    }

    // Row bytes: (unk2 * bitsPerPixel) / 8, rounded the way the signed shift does it.
    const unsigned int product = (unsigned int)layout->unk2 * bpp;
    const int signedProduct = (int)product;
    const int roundAdjust = (signedProduct >> 31) & 7;
    const int rowBytes = (signedProduct + roundAdjust) >> 3;

    if ((unsigned int)layout->unkC != (unsigned int)rowBytes)
        valid = false;

    if (layout->unk8 != layout->unk4 * (unsigned int)layout->unkC)
        return 0;
    return valid ? 1 : 0;
}
