// name: GHeapGranulator::Alloc  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.867, 2 matched callees agree; declared void * GHeapGranulator::Alloc(unsigned __int64,unsigned __int64))
// Gives a block; takes more memory from the system if there is no room.
#include "gfx_heap_granulator.h"

extern "C" void* AllocateAlignedBlock(gheap::LiteAllocator* self, size_t size, size_t alignSize, gheap::TreeSegment** segment);  // 1411b0950: GHeapAllocLite::Alloc
extern "C" bool GHeapGranulator_allocSegment(gheap::Granulator* self, size_t size, size_t alignSize);  // 1411a53f0: allocSegment

extern "C" void* sub_1411a4e70(gheap::Granulator* self, size_t size, size_t alignSize) {
    constexpr int kMaxNewSegments = 2;
    gheap::TreeSegment* segment;
    void* memory = AllocateAlignedBlock(&self->allocator, size, alignSize, &segment);
    for (int i = 0; !memory && i < kMaxNewSegments; ++i) {
        if (!GHeapGranulator_allocSegment(self, size, alignSize))
            return nullptr;
        memory = AllocateAlignedBlock(&self->allocator, size, alignSize, &segment);
    }
    if (memory)
        ++segment->useCount;
    return memory;
}
