// name: GHeapAllocBitSet2::ReallocInPlace  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.751, 1 matched callees agree; declared void * GHeapAllocBitSet2::ReallocInPlace(GHeapSegment *,void *,unsigned __int64,unsigned __int64 *))
// Changes the size of a block without moving it: takes from the free block behind it, or gives to it. Returns null if there is no room.
// oldSize gets the size that the block had.
#include "gfx_heap_bit_set.h"

extern "C" void* sub_1411a6a60(gheap::BitSetAllocator* self, gheap::Segment* segment, char* memory, size_t newSize, size_t* oldSize) {
    const size_t shift = self->minAlignShift;
    unsigned* bitSet = segment->BitSet();
    const char* end = segment->data + segment->dataSize;
    const size_t start = (memory - segment->data) >> shift;
    const size_t units = GHeapBitSet2_GetBlockSize(bitSet, start);
    const unsigned alignShift = GHeapBitSet2_GetAlignShift(bitSet, start, units);
    const size_t size = units << shift;
    *oldSize = size;
    newSize = gheap::AlignUp(newSize, 1ull << (alignShift + shift));

    gheap::FreeBlock* next = (gheap::FreeBlock*)(memory + size);
    if (newSize > size) {
        if ((char*)next >= end || !gheap::IsFree(bitSet, start + units))
            return nullptr;
        const size_t available = size + (next->Units() << shift);
        if (newSize > available)
            return nullptr;
        GHeapFreeBin_unlinkFree(&self->freeBin, next);
        const size_t rest = available - newSize;
        if (rest < gheap::kMinSize) {
            newSize += rest;
        } else {
            gheap::PushFreeBlock(self, segment, memory + newSize, rest >> shift);
            gheap::MarkFreeBlock(self, segment, memory + newSize, rest >> shift);
        }
        GHeapBitSet2_MarkBusy(bitSet, start, newSize >> shift, alignShift);
    } else if (newSize < size) {
        size_t nextSize = 0;
        if ((char*)next < end && gheap::IsFree(bitSet, start + units))
            nextSize = next->Units() << shift;
        const size_t rest = size - newSize + nextSize;
        if (rest >= gheap::kMinSize) {
            if (nextSize)
                GHeapFreeBin_unlinkFree(&self->freeBin, next);
            gheap::PushFreeBlock(self, segment, memory + newSize, rest >> shift);
            GHeapBitSet2_MarkBusy(bitSet, start, newSize >> shift, alignShift);
            gheap::MarkFreeBlock(self, segment, memory + newSize, rest >> shift);
        }
    }
    return memory;
}
