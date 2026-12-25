// name: GHeapGranulator::ReallocInPlace  // src: GUESS (confidence: high) (changes the size of a block in its place, with the system's help at the end of a segment)
// Changes the size of a block without moving it. If the block is the last one of its segment and the system can do it, the segment grows
// or shrinks, too.
#include "gfx_heap_granulator.h"

namespace {
enum ReallocResult {  // GHeapAllocLite::ReallocResult
    kReallocSucceeded = 0,
    kReallocShrinkedAtTail = 1,
    kReallocFailed = 2,
    kReallocFailedAtTail = 3,
};
}

extern "C" gheap::TreeSegment* GRadixTreeMulti_FindLeEq(const gheap::SegmentTree* self, size_t key);  // 1411a4f30: FindLeEq
extern "C" int GHeapAllocLite_ReallocInPlace(gheap::LiteAllocator* self, gheap::TreeSegment* segment, char* memory, size_t oldSize, size_t newSize,
                                             size_t alignSize);  // ReallocInPlace
extern "C" void GHeapAllocLite_TrimAt(gheap::LiteAllocator* self, gheap::TreeSegment* segment, char* end);  // 1411b1550: TrimAt
extern "C" void GHeapAllocLite_Extend(gheap::LiteAllocator* self, gheap::TreeSegment* segment, size_t incSize);  // 1411b0af0: Extend

extern "C" bool sub_1411a5080(gheap::Granulator* self, char* memory, size_t oldSize, size_t newSize, size_t alignSize) {
    alignSize = gheap::Max(alignSize, self->allocator.minSize);
    gheap::TreeSegment* segment = GRadixTreeMulti_FindLeEq(&self->usedSegments, (size_t)memory);
    const int result = GHeapAllocLite_ReallocInPlace(&self->allocator, segment, memory, oldSize, newSize, alignSize);
    if (!self->hasRealloc)
        return result < kReallocFailed;
    if (result == kReallocSucceeded)
        return true;

    // The block that the system gave: what was left away in front of it, maybe a page with headers, and the buffer.
    const bool hasHeaderPage = (char*)segment->headerPage + self->headerPageSize == segment->buffer;
    const size_t headerSize = hasHeaderPage ? self->headerPageSize : 0;
    char* whole = segment->buffer - segment->headBytes - headerSize;
    const size_t wholeSize = segment->size + headerSize + (segment->headBytes ? self->allocator.minSize : 0);

    const size_t offset = memory - whole;
    const size_t neededBefore = gheap::RoundUp(gheap::AlignUp(offset + oldSize, alignSize), self->granularity);
    size_t needed = gheap::RoundUp(gheap::AlignUp(offset + newSize, alignSize), self->granularity);

    if (result == kReallocShrinkedAtTail) {
        if (needed < neededBefore) {
            GHeapAllocLite_TrimAt(&self->allocator, segment, whole + needed);
            if (self->sysAlloc->ReallocInPlace(whole, wholeSize, needed, 1ull << segment->alignShift))
                self->footprint += needed - wholeSize;
            else
                GHeapAllocLite_Extend(&self->allocator, segment, wholeSize - needed);
        }
        return true;
    }
    if (result == kReallocFailedAtTail) {
        while (needed <= neededBefore)
            needed += self->granularity;
        if (self->sysAlloc->ReallocInPlace(whole, wholeSize, needed, 1ull << segment->alignShift)) {
            self->footprint += needed - wholeSize;
            GHeapAllocLite_Extend(&self->allocator, segment, needed - wholeSize);
            GHeapAllocLite_ReallocInPlace(&self->allocator, segment, memory, oldSize, newSize, alignSize);
            return true;
        }
    }
    return false;
}
