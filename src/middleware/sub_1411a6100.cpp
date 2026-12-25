// name: GHeapAllocBitSet2::Alloc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.697; declared void * GHeapAllocBitSet2::Alloc(unsigned __int64,GHeapSegment * *))
// Takes a block out of the free ones. What is left over behind it becomes a free block again if it is large enough.
#include "gfx_heap_bit_set.h"

extern "C" gheap::FreeBlock* GHeapFreeBin_PullBest_91ad0(gheap::FreeBin* self, size_t units);  // 141191ad0: PullBest

extern "C" void* sub_1411a6100(gheap::BitSetAllocator* self, size_t size, gheap::Segment** allocSegment) {
    const size_t shift = self->minAlignShift;
    gheap::FreeBlock* block = GHeapFreeBin_PullBest_91ad0(&self->freeBin, size >> shift);
    if (!block)
        return nullptr;
    gheap::Segment* segment = block->segment;
    const size_t restUnits = block->Units() - (size >> shift);
    const size_t restSize = restUnits << shift;
    if (restSize < gheap::kMinSize) {
        size += restSize;
    } else {
        char* rest = (char*)block + size;
        gheap::PushFreeBlock(self, segment, rest, restUnits);
        gheap::MarkFreeBlock(self, segment, rest, restUnits);
    }
    GHeapBitSet2_MarkBusy(segment->BitSet(), ((char*)block - segment->data) >> shift, size >> shift, 0);
    *allocSegment = segment;
    return block;
}
