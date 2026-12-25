// name: GHeapAllocEngine::allocSegmentTiny  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.620, 1 matched callees agree; declared void * GHeapAllocEngine::allocSegmentTiny(unsigned int))
// Makes a segment for tiny blocks and puts them into the list of their size. Returns the first one, or null; it is still in the list.
#include "gfx_heap_engine.h"
#include "global_names.h"  // global names

extern "C" gheap::TinyBlock* sub_141194f20(gheap::AllocEngine* self, unsigned index) {
    constexpr size_t kMinBlocks = 4;
    const gheap::Lock lock(&Scaleform_HeapPT_GlobalRoot->lock);
    const size_t blockSize = self->TinySize(index);
    const size_t size = gheap::AlignUp(gheap::Max(gheap::kPageSize, kMinBlocks * blockSize), gheap::kPageSize);
    bool canRetry;
    gheap::Segment* segment = GHeapAllocEngine_allocSegment(self, index, size, gheap::kPageSize, 0, &canRetry);
    if (!segment)
        return nullptr;
    char* memory = segment->data;
    for (size_t count = segment->dataSize / blockSize; count > 0; --count) {
        gheap::TinyBlock* block = (gheap::TinyBlock*)memory;
        block->segment = segment;
        self->tinyBlocks[index].PushBack(block);
        memory += blockSize;
    }
    self->tinyFreeSpace += segment->dataSize;
    return (gheap::TinyBlock*)segment->data;
}
