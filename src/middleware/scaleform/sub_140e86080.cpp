// name: GRasterizer::SweepScanlineThreshold  // src: GUESS (confidence: medium) (goes through the sorted cells of a line like a scanline rasterizer with anti-aliasing, but writes 255 where the coverage is above a threshold)
// Draws one line of the shape: every pixel that is covered by more than the threshold (0 to 256) becomes white, the others stay.
#include <intrin.h>
#include <stddef.h>
#include <string.h>

namespace {
struct Cell {  // GRasterizer::Cell
    int x;                              // 00
    int y;                              // 04
    int cover;                          // 08
    int area;                           // 0C
};
struct SortedY {  // GRasterizer::SortedY
    unsigned start;                     // 00
    unsigned numCells;                  // 04
};
struct Rasterizer {  // GRasterizer
    enum FillRule : int { kNonZero = 0,
                          kEvenOdd = 1 };
    int fillRule;                       // 00
    char unk04[0x3C];                   // 04
    Cell** sortedCells;                 // 40
    char unk48[0x10];                   // 48
    SortedY* sortedY;                   // 58
    size_t numLines;                    // 60
    char unk68[0x18];                   // 68
    int minX;                           // 80

    // From 0 to 256.
    __forceinline int AlphaOf(int area) const {
        constexpr int kShift = 9;
        constexpr int kAlphaMask = 0x1FF;
        constexpr int kOpaque = 0x100;
        int alpha = area >> kShift;
        if (alpha < 0)
            alpha = -alpha;
        if (fillRule == kEvenOdd) {
            alpha &= kAlphaMask;
            if (alpha > kOpaque)
                alpha = 2 * kOpaque - alpha;
        }
        return alpha;
    }
};
static_assert(offsetof(Rasterizer, sortedCells) == 0x40 && offsetof(Rasterizer, numLines) == 0x60 && offsetof(Rasterizer, minX) == 0x80,
              "GRasterizer layout");
}  // namespace

extern "C" void sub_140e86080(const Rasterizer* self, unsigned line, unsigned char* pixels, unsigned bytesPerPixel, int threshold) {
    constexpr int kCoverShift = 9;
    constexpr unsigned char kWhite = 0xFF;
    if (line >= self->numLines)
        return;
    unsigned numLeft = self->sortedY[line].numCells;
    Cell* const* cells = &self->sortedCells[self->sortedY[line].start];
    int cover = 0;
    while (numLeft != 0) {
        // Add up everything at this x.
        int x = (*cells)->x;
        int area = 0;
        do {
            area += (*cells)->area;
            cover += (*cells)->cover;
            ++cells;
            --numLeft;
        } while (numLeft != 0 && (*cells)->x == x);

        if (area != 0) {
            if (self->AlphaOf((cover << kCoverShift) - area) > threshold)
                __stosb(pixels + (unsigned)(x - self->minX) * bytesPerPixel, kWhite, bytesPerPixel);
            ++x;
        }
        // Up to the next cell the coverage does not change.
        if (numLeft != 0 && (*cells)->x > x && self->AlphaOf(cover << kCoverShift) > threshold)
            memset(pixels + (unsigned)(x - self->minX) * bytesPerPixel, kWhite, (unsigned)((*cells)->x - x) * bytesPerPixel);
    }
}
