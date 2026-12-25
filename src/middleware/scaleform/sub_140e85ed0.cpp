// name: GRasterizer::SweepScanline  // src: GUESS (confidence: high) (the library's GRasterizer has a function with these arguments; this one uses its sorted cells, fill rule and gamma table)
// Draws one line of a rasterized shape: every pixel gets a number from 0 to 255 that says how much of it the shape covers. A cell is a
// pixel that the outline goes through; the pixels between two cells are all covered alike.
#include <intrin.h>
#include <stddef.h>

namespace {
struct Rasterizer {  // GRasterizer
    enum FillRule : int { kNonZero,
                          kEvenOdd };
    struct Cell {
        int x;                          // 00
        int y;                          // 04
        int cover;                      // 08  how much the outline goes up or down here, in 256ths of a pixel
        int area;                       // 0C  twice the area between the outline and the left side of the pixel
    };
    struct Line {  // SortedY
        unsigned start;                 // 00
        unsigned count;                 // 04
    };
    int fillRule;                       // 00
    const unsigned* gammaTable;         // 08
    size_t gammaTableSize;              // 10
    char unk18[0x28];                   // 18
    Cell** sortedCells;                 // 40
    char unk48[0x10];                   // 48
    Line* lines;                        // 58
    size_t numLines;                    // 60
    char unk68[0x18];                   // 68
    int minX;                           // 80

    __forceinline int AlphaOf(int area) const;
};
static_assert(offsetof(Rasterizer, sortedCells) == 0x40 && offsetof(Rasterizer, lines) == 0x58 && offsetof(Rasterizer, minX) == 0x80,
              "GRasterizer layout");
constexpr int kAreaShift = 9;
}  // namespace

extern "C" void* crt_memset(void* destination, int value, size_t byteCount);  // 1415a97f8: memset

__forceinline int Rasterizer::AlphaOf(int area) const {
    constexpr int kFull = 0x100;
    int alpha = area >> kAreaShift;
    if (alpha < 0)
        alpha = -alpha;
    if (fillRule == kEvenOdd) {
        alpha &= 2 * kFull - 1;
        if (alpha > kFull)
            alpha = 2 * kFull - alpha;
    }
    if (alpha > 0xFF)
        alpha = 0xFF;
    return gammaTableSize != 0 ? (int)gammaTable[alpha] : alpha;
}

extern "C" void sub_140e85ed0(const Rasterizer* self, unsigned line, unsigned char* raster, unsigned numChannels) {
    if (line >= self->numLines)
        return;
    Rasterizer::Cell** cell = self->sortedCells + self->lines[line].start;
    unsigned left = self->lines[line].count;
    int cover = 0;
    while (left != 0) {
        const Rasterizer::Cell* current = *cell;
        int x = current->x;
        int area = current->area;
        cover += current->cover;
        while (--left != 0) {  // there may be several cells for one pixel
            current = *++cell;
            if (current->x != x)
                break;
            area += current->area;
            cover += current->cover;
        }

        if (area != 0) {
            const int alpha = self->AlphaOf((cover << kAreaShift) - area);
            __stosb(raster + (x - self->minX) * numChannels, (unsigned char)alpha, numChannels);
            ++x;
        }
        if (left != 0 && current->x > x) {
            if (const int alpha = self->AlphaOf(cover << kAreaShift))
                crt_memset(raster + (x - self->minX) * numChannels, alpha, (current->x - x) * numChannels);
        }
    }
}
