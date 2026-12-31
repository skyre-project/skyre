// Scaleform__HeapPT__AllocEngine: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__HeapPT__AllocEngine.h
#include "types/Scaleform__HeapPT__AllocEngine.h"
#include "types/Struct_141193fc0.h"
#include "types/GHeapAllocEngine.h"
#include <stdint.h>
// Opaque_141193fc0_block: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141193fc0_block;
namespace {
enum SegmentType : unsigned int {
    kLastSmallSize = 7,  // 0..7: blocks of 1..8 units
    kBitSet = 10,  // blocks of many sizes, recorded in a bit set
};

struct AllocEngine {
    unsigned char _pad_0[0x18];
    unsigned long long unitShift;  // 18
    unsigned char _pad_20[0x8];
    char bitSetAllocator[1];  // 28
};
}
extern "C" unsigned long long GHeapAllocBitSet2_GetUsableSize(const void* allocator, const Struct_141193fc0* segment, const void* block);

// sub_141193fc0  name: Scaleform::HeapPT::AllocEngine::GetUsableSize  // src: FO4_PDB (Scaleform::HeapPT::AllocEngine::GetUsableSize, exact hash of the masked bytes, unique on both sides)
// Returns how many bytes of an allocated block can be used. What the segment holds decides where that is written down.
unsigned long long Scaleform__HeapPT__AllocEngine::GetUsableSize(const Struct_141193fc0* segment, void* block__p) {
    SKD_FN(141193fc0);
    const AllocEngine* engine = (const AllocEngine*)this;
    const Opaque_141193fc0_block* block = (const Opaque_141193fc0_block*)block__p;
    unsigned int type = segment->unk18;
    if (type <= kLastSmallSize)
        return (unsigned long long)(type + 1) << engine->unitShift;
    if (type == kBitSet)
        return GHeapAllocBitSet2_GetUsableSize(engine->bitSetAllocator, segment, block);
    return segment->unk30;  // one block fills the segment
}

// sub_141194080  name: Scaleform::HeapPT::AllocEngine::GetUsedSpace  // src: FO4_PDB (Scaleform::HeapPT::AllocEngine::GetUsedSpace, exact hash of the masked bytes, unique on both sides)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141194080: computes qword[+0x718] - (qword[+0x650] << qword[+0x28]) - qword[+0x720]
uint64_t Scaleform__HeapPT__AllocEngine::GetUsedSpace() {
    SKD_FN(141194080);
    const GHeapAllocEngine* object = (const GHeapAllocEngine*)this;
    return (const uint64_t)object->Footprint - ((const uint64_t)object->Allocator_Bin_FreeBlocks << (const uint64_t)object->Allocator_MinAlignShift) - (const uint64_t)object->TinyFreeSpace;
}
