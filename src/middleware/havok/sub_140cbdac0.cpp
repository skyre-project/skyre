// name: hkDataObjectToNative::CopyInfoOut::addAlloc  // src: FO4_PDB (order: between 140cbd1f0 and 140cbe460; same size, bytes alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 100, here 100)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cbdac0: append (qword a2, int a3) 16-byte record to array at a1+0x10, growing via sub_140aa3780 when full; returns new count.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140cbdac0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cbdac0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char allocations[0xC];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int capacityAndFlags;                          // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cbdac0_a1) == 0x20, "Struct_140cbdac0_a1 layout");
}

namespace {
// Struct_140cbdac0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cbdac0_v6 {
    long long allocation;                    // 00  src: GUESS (low)
    int size;                          // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140cbdac0_v6) == 0x10, "Struct_140cbdac0_v6 layout");
}

namespace {
struct ArrData {
    Struct_140cbdac0_v6* data;
    int count;
    int cap;
};

extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" char DAT_1420bce00[];

}  // namespace
extern "C" __int64 sub_140cbdac0(Struct_140cbdac0_a1* self /* src: GUESS (medium) */, __int64 allocation /* src: GUESS (low) */, int size /* src: GUESS (low) */) {
    ArrData* unk10 = (ArrData*)&self->allocations;
    if (unk10->count == (self->capacityAndFlags & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerTempAllocator_s_alloc, unk10, 0x10);
    Struct_140cbdac0_v6* allocationEntry = &unk10->data[(__int64)unk10->count];
    unsigned int result = unk10->count + 1;
    unk10->count = result;
    allocationEntry->allocation = allocation;
    allocationEntry->size = size;
    return result;
}
