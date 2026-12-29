// name: hkPooledAllocator::hkPooledAllocator  // src: GUESS (confidence: medium) (writes vtable at offset 0, zeroes fields, sets sentinel values, returns self)
// sub_140c76b00: hkPooledAllocator constructor
#include "types/hkPooledAllocator.h"
#include <stdint.h>

namespace {
// Struct_140c76b00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkPooledAllocator at the same offsets
struct Struct_140c76b00_p {
    void* unk00;  // 00
    unsigned char _pad_8[0x14];
    unsigned int statsPeak;  // 1C
    unsigned char _pad_20[0x8];
    unsigned long long large;           // 28
    unsigned long long block;           // 30
    unsigned int blockSize;                 // 38
    unsigned char _pad_3C[0x4];
    unsigned long long unk40;           // 40
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
};
static_assert(sizeof(Struct_140c76b00_p) == 0x60, "Struct_140c76b00_p layout");
}

extern "C" char vtbl_141a19498[];

extern "C" void* sub_140c76b00(Struct_140c76b00_p* self) {
    hkPooledAllocator* p = (hkPooledAllocator*)self;
    ((*(void**)p)) = vtbl_141a19498;
    *(uint64_t*)&p->statsAllocated = 0;
    p->statsPeak = 0;
    p->large = 0;
    p->block = 0;
    p->blockSize = 0;
    p->largeAllocs.elem = 0;
    p->largeAllocs.numElems = 0;
    p->largeAllocs.hashMod = 0xFFFFFFFFu;
    p->blockAllocs.data = 0;
    p->blockAllocs.size = 0;
    p->blockAllocs.capacityAndFlags = 0x80000000u;
    return self;
}
