// name: png_do_shift  // src: FO4_PDB (png_do_shift, loose code hash, 1.000)
// Spreads the significant bits of every sample over the whole sample, by repeating them.
#include <stdint.h>
#include "png_row.h"

namespace {
struct SignificantBits {  // png_color_8  src: LIBPNG
    uint8_t red, green, blue, gray, alpha;
};
enum : uint8_t { kPaletteType = 3,
                 kColorBit = 2,
                 kAlphaBit = 4 };  // src: LIBPNG

struct Channel {
    int start;  // how far up the bits belong
    int bits;
};

template <class Sample>
__forceinline Sample Spread(unsigned value, const Channel& channel, uint8_t mask) {
    Sample spread = 0;
    for (int shift = channel.start; shift > -channel.bits; shift -= channel.bits)
        spread |= shift > 0 ? (Sample)(value << shift) : (Sample)((Sample)(value >> -shift) & (sizeof(Sample) == 1 ? mask : 0xFFFF));
    return spread;
}
}

extern "C" void sub_1411b0110(const png::ReadRowInfo* row, uint8_t* pixels, const SignificantBits* significant) {
    if (row->colorType == kPaletteType)
        return;
    Channel channels[4];
    unsigned count = 0;
    const int depth = row->bitDepth;
    if (row->colorType & kColorBit) {
        channels[count++] = {depth - significant->red, significant->red};
        channels[count++] = {depth - significant->green, significant->green};
        channels[count++] = {depth - significant->blue, significant->blue};
    } else {
        channels[count++] = {depth - significant->gray, significant->gray};
    }
    if (row->colorType & kAlphaBit)
        channels[count++] = {depth - significant->alpha, significant->alpha};

    if (depth < 8) {
        // several samples to a byte: the bits that would come from the neighbour are left out
        const uint8_t mask = significant->gray == 1 && depth == 2 ? 0x55 : significant->gray == 3 && depth == 4 ? 0x11
                                                                                                                : 0xFF;
        for (unsigned i = 0, size = row->rowBytes; i < size; ++i) pixels[i] = Spread<uint8_t>(pixels[i], channels[0], mask);
    } else if (depth == 8) {
        for (unsigned i = 0, size = count * row->width; i < size; ++i) pixels[i] = Spread<uint8_t>(pixels[i], channels[i % count], 0xFF);
    } else {
        for (unsigned i = 0, size = count * row->width; i < size; ++i, pixels += 2) {
            const uint16_t sample = Spread<uint16_t>(pixels[0] * 256 + pixels[1], channels[i % count], 0xFF);
            pixels[0] = (uint8_t)(sample >> 8);
            pixels[1] = (uint8_t)sample;
        }
    }
}
