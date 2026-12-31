// name: GRasterizer::SweepScanline  // src: GUESS (confidence: high) (the library's GRasterizer has a function with these arguments; this one uses its sorted cells, fill rule and gamma table)
// Draws one line of a rasterized shape: every pixel gets a number from 0 to 255 that says how much of it the shape covers. A cell is a
// pixel that the outline goes through; the pixels between two cells are all covered alike.
#include <intrin.h>
#include "types/GRasterizer.h"

namespace {
constexpr int kAreaShift = 9;
enum FillRule : int { kNonZero,
                      kEvenOdd };
}  // namespace

extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8: memset

static __forceinline int AlphaOf(const GRasterizer* self, int area) {
    constexpr int kFull = 0x100;
    int alpha = area >> kAreaShift;
    if (alpha < 0)
        alpha = -alpha;
    if (self->FillRule == kEvenOdd) {
        alpha &= 2 * kFull - 1;
        if (alpha > kFull)
            alpha = 2 * kFull - alpha;
    }
    if (alpha > 0xFF)
        alpha = 0xFF;
    return self->GammaTable.size != 0 ? (int)self->GammaTable.items[alpha] : alpha;
}

extern "C" void sub_140e85ed0(const GRasterizer* self, unsigned line, unsigned char* raster, unsigned numChannels) {
    if (line >= self->SortedYs.size)
        return;
    GRasterizer::Cell** cell = self->SortedCells.items + self->SortedYs.items[line].Start;
    unsigned left = self->SortedYs.items[line].Num;
    int cover = 0;
    while (left != 0) {
        const GRasterizer::Cell* current = *cell;
        int x = current->x;
        int area = current->Area;
        cover += current->Cover;
        while (--left != 0) {  // there may be several cells for one pixel
            current = *++cell;
            if (current->x != x)
                break;
            area += current->Area;
            cover += current->Cover;
        }

        if (area != 0) {
            const int alpha = AlphaOf(self, (cover << kAreaShift) - area);
            __stosb(raster + (x - self->MinX) * numChannels, (unsigned char)alpha, numChannels);
            ++x;
        }
        if (left != 0 && current->x > x) {
            if (const int alpha = AlphaOf(self, cover << kAreaShift))
                crt_memset(raster + (x - self->MinX) * numChannels, alpha, (current->x - x) * numChannels);
        }
    }
}
