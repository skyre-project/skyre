// name: hkPooledAllocator::hkPooledAllocator  // src: GUESS (confidence: medium) (writes vtable at offset 0, zeroes fields, sets sentinel values, returns self)
// sub_140c76b00: hkPooledAllocator constructor
#include "types/hkPooledAllocator.h"
#include <stdint.h>

namespace {
// Struct_140c76b00_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of hkPooledAllocator at the same offsets
}

extern "C" char vtbl_141a19498[];

extern "C" void* sub_140c76b00(hkPooledAllocator* self) {
    hkPooledAllocator* p = self;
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
