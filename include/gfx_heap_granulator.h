// gfx_heap_granulator.h -- the granulator of Scaleform GFx's heaps: makes smaller blocks of the large ones that the system gives. Type and field
// names: src: SCALEFORM_SDK (declarations of GHeapGranulator.h, GHeapAllocLite.h); offsets from the code. On top of gfx_heap.h.
#pragma once
#include "gfx_heap.h"

namespace gheap {

struct TreeSegment;
struct HeaderPage;
struct HeaderPageLinks {
    HeaderPage* previous;  // 00
    HeaderPage* next;      // 08
};
struct HeaderPage : HeaderPageLinks {  // GHeapHdrPage: a page with headers of segments behind it
    size_t useCount;                   // 10
    size_t filler[5];                  // 18
};
static_assert(sizeof(HeaderPage) == 0x40, "GHeapHdrPage layout");

struct TreeSegment {          // GHeapTreeSeg
    TreeSegment* parent;      // 00  the tree by address
    TreeSegment* children[2]; // 08  or the links of the list of free headers: previous, next
    HeaderPage* headerPage;   // 18
    char* buffer;             // 20
    size_t size;              // 28
    size_t useCount;          // 30
    unsigned alignShift;      // 38
    unsigned headBytes;       // 3C  from the block of the system to the buffer, or to the header page in front of it
};
static_assert(sizeof(TreeSegment) == 0x40, "GHeapTreeSeg layout");

struct SegmentTree {    // GRadixTreeMulti: the bits of the key, from the highest on, are the way down
    TreeSegment* root;  // 00
};

struct LiteAllocator {  // the beginning of GHeapAllocLite
    size_t minShift;    // 00
    size_t minSize;     // 08
    size_t minMask;     // 10
};

struct Granulator {                // GHeapGranulator
    SysAllocPaged* sysAlloc;       // 00
    size_t granularity;            // 08
    size_t headerPageSize;         // 10
    size_t headerCapacity;         // 18  headers on a page
    size_t minAlign;               // 20
    size_t maxAlign;               // 28
    bool hasRealloc;               // 30
    unsigned char pad31[7];        // 31
    HeaderPageLinks headerPages;   // 38
    TreeSegment freeSegments;      // 48  the ends of the list
    SegmentTree usedSegments;      // 88
    size_t footprint;              // 90
    LiteAllocator allocator;       // 98
};
static_assert(offsetof(Granulator, headerPages) == 0x38 && offsetof(Granulator, usedSegments) == 0x88 && offsetof(Granulator, allocator) == 0x98,
              "GHeapGranulator layout");

}  // namespace gheap
