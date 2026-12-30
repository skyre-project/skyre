// name: hkLocalArray<void*>::~hkLocalArray_140bd8cb0  // src: GUESS (confidence: high) (gives the capacity * 8 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bd8cb0: reset a TLS-backed scratch buffer (rewind or free) and clear its header.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd8cb0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8cb0_a1 {
    long long entries;                    // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
    long long localStorage;                    // 10  src: GUESS (medium)
    unsigned int localCapacity;                 // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bd8cb0_a1) == 0x20, "Struct_140bd8cb0_a1 layout");
}

namespace {
// Struct_140bd8cb0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8cb0_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140bd8cb0_result) == 0x30, "Struct_140bd8cb0_result layout");
}

extern "C" unsigned int DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" __int64 hkLifoAllocator_slowBlockFree(void* tls, __int64 p, unsigned int size);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140bd8cb0(Struct_140bd8cb0_a1* self) {
    __int64 unk10 = self->localStorage;
    if (unk10 == self->entries)
        self->count = 0;
    unsigned int unk18 = self->localCapacity;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (8 * unk18 + 0x7F) & 0xFFFFFF80;
    int size = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > result->stack.slabSize || unk10 + size != (long long)result->stack.cur || (long long)result->stack.firstNonLifoEnd == unk10)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(result, unk10, size);
    else
        *(long long*)&result->stack.cur = unk10;
    self->count = 0;
    int unk0C = self->capacityAndFlags;
    if (unk0C >= 0)
        result = (hkMemoryRouter*)((__int64 (*)(hkMemoryAllocator*, __int64, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries,
                                                                                                                                                                         (unsigned int)(unk0C & 0x3FFFFFFF) * 8u);
    self->entries = 0;
    self->capacityAndFlags = 0x80000000u;
    return (__int64)result;
}
