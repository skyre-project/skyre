// name: GFxGlyphFitter::computeLerpRamp  // src: GUESS (confidence: high) (SCALEFORM_SDK declares it in GFxGlyphFitter.h with these arguments, and the fields it uses lie where that header has them)
// Fits the outline of a letter to the pixel grid in one direction. From the rows where the outline has an edge it collects
// pairs (position, snapped position), and then computes a new position for every row by interpolation between the pairs.
#include <stddef.h>
#include "global_names.h"  // global names

// Names of the members src: SCALEFORM_SDK (GFxGlyphFitter.h)
enum FitDirection { kFitX = 1,
                    kFitY = 2 };

struct Vertex {
    short x;
    short y;
};

struct PagedVertices {  // GArrayPagedLH_POD<VertexType, 6, 16>
    static const unsigned int kPageShift = 6;
    static const unsigned int kPageMask = (1 << kPageShift) - 1;

    size_t size;                        // 00
    size_t pageCount;                   // 08
    size_t maxPages;                    // 10
    Vertex** pages;                     // 18

    __forceinline Vertex& At(size_t i) { return pages[i >> kPageShift][i & kPageMask]; }
    __forceinline Vertex& Last() { return At(size - 1); }
    __forceinline void Add(int x, int y);
    __forceinline void RemoveLast() {
        if (size)
            --size;
    }
};

struct UnsafeArray {  // GArrayUnsafeLH_POD<SInt16>
    short* data;                        // 00
    size_t size;                        // 08
    size_t capacity;                    // 10
};

struct GlyphFitter {  // GFxGlyphFitter
    int nominalFontHeight;  // 00
    int _pad_04;
    char contours[0x20];                // 08
    char vertices[0x20];                // 28
    const unsigned char* events;        // 48
    size_t eventCount;                  // 50
    size_t eventCapacity;               // 58
    PagedVertices lerpPairs;            // 60
    UnsafeArray lerpRampX;              // 80
    UnsafeArray lerpRampY;              // 98
    short minX;                         // B0
    short minY;                         // B2
    short maxX;                         // B4
    short maxY;                         // B6
    int direction;                      // B8
    int unitsPerPixelX;                 // BC
    int unitsPerPixelY;                 // C0
    int snappedHeight;                  // C4

    // The next multiple of a pixel above x - one pixel, counted from the snapped height.
    __forceinline int SnapToPixel(int x, int unitsPerPixel) const {
        return (x + snappedHeight) / unitsPerPixel * unitsPerPixel - snappedHeight;
    }
};
static_assert(sizeof(GlyphFitter) == 0xC8 && offsetof(GlyphFitter, lerpPairs) == 0x60, "GlyphFitter layout");

struct MemoryHeap;  // GMemoryHeap
struct MemoryHeapVtbl {
    void* unk00[12];
    void (*Free)(MemoryHeap* self, void* block);  // 60
    void* unk68;
    void* (*AllocNear)(MemoryHeap* self, const void* near_, size_t bytes, const int* statistics);  // 70
};
struct MemoryHeap {
    const MemoryHeapVtbl* vtbl;
};

extern "C" MemoryHeap* DAT_143275ae0;  // the global heap
extern "C" void* GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage(PagedVertices* vertices, size_t page);  // 140eab440: allocates a page

__forceinline void PagedVertices::Add(int x, int y) {
    const size_t page = size >> kPageShift;
    if (page >= pageCount)
        GArrayPagedBase_GFxGlyphFitter_VertexType_allocatePage(this, page);
    At(size) = {(short)x, (short)y};
    ++size;
}

static __forceinline void Resize(UnsafeArray* array, size_t size) {
    const int kDefaultStatistics = 2;

    if (size > array->capacity) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, array->data);
        array->capacity = size;
        array->data = size ? (short*)GMemory_pGlobalHeap->vtbl->AllocNear(GMemory_pGlobalHeap, array, size * sizeof(short), &kDefaultStatistics) : nullptr;
    }
    array->size = size;
}

extern "C" void sub_140eab6d0(GlyphFitter* self, int direction, int unitsPerPixel, int middle, int lowerCaseTop, int upperCaseTop) {
    const unsigned char kBottomEdge = 1;  // what `events` says about a row
    const unsigned char kTopEdge = 2;
    const int kNoRow = -0x7FFF;

    const int range = unitsPerPixel + 1;
    const int snappedLowerTop = self->SnapToPixel(lowerCaseTop + unitsPerPixel, unitsPerPixel);
    const int snappedUpperTop = self->SnapToPixel(upperCaseTop + unitsPerPixel, unitsPerPixel);
    const int first = direction == kFitX ? self->minX : self->minY;
    PagedVertices& pairs = self->lerpPairs;

    pairs.size = 0;
    pairs.Add(-4 * self->snappedHeight, -4 * self->snappedHeight);
    int last = kNoRow;
    for (unsigned int i = 0; i < self->eventCount; ++i) {
        const int row = first + (int)i;
        const unsigned char event = self->events[i];
        if (row <= middle || direction == kFitX) {
            if (!(event & kBottomEdge) || row <= range + last)
                continue;
            const int snapped = self->SnapToPixel(row + unitsPerPixel / 2 + 1, unitsPerPixel);
            if (pairs.Last().y != snapped)
                pairs.Add(row, snapped);
        } else {
            if (!(event & kTopEdge))
                continue;
            int snapped;
            if (upperCaseTop && row >= upperCaseTop && row < range + upperCaseTop)
                snapped = snappedUpperTop;
            else if (upperCaseTop && row >= lowerCaseTop && row < range + lowerCaseTop)
                snapped = snappedLowerTop;
            else
                snapped = self->SnapToPixel(row + unitsPerPixel, unitsPerPixel);
            if (row <= range + last || unitsPerPixel + pairs.Last().y >= snapped)
                pairs.RemoveLast();  // the new edge replaces one that is too close
            pairs.Add(row, snapped);
        }
        last = row;
    }
    pairs.Add(4 * self->snappedHeight, 4 * self->snappedHeight);

    UnsafeArray& ramp = direction == kFitX ? self->lerpRampX : self->lerpRampY;
    Resize(&ramp, self->eventCount);
    Vertex before = pairs.At(0);
    Vertex after = pairs.At(1);
    unsigned int nextPair = 2;
    for (unsigned int i = 0; i < self->eventCount; ++i) {
        const int row = first + (int)i;
        if (row >= after.x && nextPair < pairs.size) {
            before = after;
            after = pairs.At(nextPair++);
        }
        ramp.data[i] = (after.y - before.y) * (row - before.x) / (after.x - before.x) - first + before.y;
    }
}
