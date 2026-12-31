// name: GFxGlyphFitter::computeLerpRamp  // src: GUESS (confidence: high) (SCALEFORM_SDK declares it in GFxGlyphFitter.h with these arguments, and the fields it uses lie where that header has them)
// Fits the outline of a letter to the pixel grid in one direction. From the rows where the outline has an edge it collects
// pairs (position, snapped position), and then computes a new position for every row by interpolation between the pairs.
#include "gfx_paged_array.h"
#include "types/GFxGlyphFitter.h"

extern "C" void GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage(gfx::PagedArray<GFxGlyphFitter::VertexType, 6>* array, size_t page);  // 140eab440

namespace {
using Pairs = gfx::PagedArray<GFxGlyphFitter::VertexType, 6>;
}

static __forceinline GFxGlyphFitter::VertexType& Last(Pairs* pairs) { return (*pairs)[pairs->size - 1]; }
static __forceinline void AddPair(Pairs* pairs, int x, int y) {
    const GFxGlyphFitter::VertexType pair = {(int16_t)x, (int16_t)y};
    pairs->Append(pair, GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage);
}
static __forceinline void RemoveLast(Pairs* pairs) {
    if (pairs->size)
        --pairs->size;
}

// The next multiple of a pixel above x - one pixel, counted from the snapped height.
static __forceinline int SnapToPixel(const GFxGlyphFitter* self, int x, int unitsPerPixel) {
    return (x + self->SnappedHeight) / unitsPerPixel * unitsPerPixel - self->SnappedHeight;
}

extern "C" void sub_140eab6d0(GFxGlyphFitter* self, int direction, int unitsPerPixel, int middle, int lowerCaseTop, int upperCaseTop) {
    const unsigned char kBottomEdge = 1;  // what `Events` says about a row
    const unsigned char kTopEdge = 2;
    const int kNoRow = -0x7FFF;
    constexpr unsigned kStatId = 2;

    Pairs& pairs = self->LerpPairs;

    pairs.size = 0;
    AddPair(&pairs, -4 * self->SnappedHeight, -4 * self->SnappedHeight);
    const int range = unitsPerPixel + 1;
    const int snappedLowerTop = SnapToPixel(self, lowerCaseTop + unitsPerPixel, unitsPerPixel);
    const int snappedUpperTop = SnapToPixel(self, upperCaseTop + unitsPerPixel, unitsPerPixel);
    const int first = direction == GFxGlyphFitter::kFitX ? self->MinX : self->MinY;
    int last = kNoRow;
    for (unsigned int i = 0; i < self->Events.size; ++i) {
        const int row = first + (int)i;
        const unsigned char event = self->Events.items[i];
        if (row <= middle || direction == GFxGlyphFitter::kFitX) {
            if (!(event & kBottomEdge) || row <= range + last)
                continue;
            const int snapped = SnapToPixel(self, row + unitsPerPixel / 2 + 1, unitsPerPixel);
            if (Last(&pairs).y != snapped)
                AddPair(&pairs, row, snapped);
        } else {
            if (!(event & kTopEdge))
                continue;
            int snapped;
            if (upperCaseTop && row >= upperCaseTop && row < range + upperCaseTop)
                snapped = snappedUpperTop;
            else if (upperCaseTop && row >= lowerCaseTop && row < range + lowerCaseTop)
                snapped = snappedLowerTop;
            else
                snapped = SnapToPixel(self, row + unitsPerPixel, unitsPerPixel);
            if (row <= range + last || unitsPerPixel + Last(&pairs).y >= snapped)
                RemoveLast(&pairs);  // the new edge replaces one that is too close
            AddPair(&pairs, row, snapped);
        }
        last = row;
    }
    AddPair(&pairs, 4 * self->SnappedHeight, 4 * self->SnappedHeight);

    gfx::Array<int16_t>& ramp = direction == GFxGlyphFitter::kFitX ? self->LerpRampX : self->LerpRampY;
    gfx::ResizeUnsafe<kStatId, 0>(&ramp, self->Events.size);
    GFxGlyphFitter::VertexType before = pairs[0];
    GFxGlyphFitter::VertexType after = pairs[1];
    unsigned int nextPair = 2;
    for (unsigned int i = 0; i < self->Events.size; ++i) {
        const int row = first + (int)i;
        if (row >= after.x && nextPair < pairs.size) {
            before = after;
            after = pairs[nextPair++];
        }
        ramp.items[i] = (after.y - before.y) * (row - before.x) / (after.x - before.x) - first + before.y;
    }
}
