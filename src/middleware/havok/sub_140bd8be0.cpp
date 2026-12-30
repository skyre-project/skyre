// name: hkLocalArray<void*>::~hkLocalArray_140bd8be0  // src: GUESS (confidence: high) (gives the capacity * 8 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bd8be0: reset a TLS-backed buffer descriptor (rewind heap cursor, release storage via vtable slot 4).
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd8be0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8be0_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
    void* localStorage;                        // 10  src: GUESS (medium)
    int localCapacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bd8be0_a1) == 0x20, "Struct_140bd8be0_a1 layout");
}

namespace {
// Struct_140bd8be0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8be0_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140bd8be0_result) == 0x30, "Struct_140bd8be0_result layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" long long hkLifoAllocator_slowBlockFree(void* heap, void* p, int size);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bd8be0(Struct_140bd8be0_a1* self) {
    char* unk10 = (char*)self->localStorage;
    if (unk10 == (char*)self->entries)
        self->count = 0;
    int unk18 = self->localCapacity;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (8 * unk18 + 0x7F) & 0xFFFFFF80;
    int size = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > result->stack.slabSize || unk10 + size != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == unk10)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(result, unk10, size);
    else
        result->stack.cur = unk10;
    self->count = 0;
    int unk0C = self->capacityAndFlags;
    if (unk0C >= 0) {
        unsigned sz = (unk0C & 0x3fffffff) * 8;
        result = (hkMemoryRouter*)((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries, sz);
    }
    self->entries = 0;
    self->capacityAndFlags = 0x80000000u;
    return (long long)result;
}
