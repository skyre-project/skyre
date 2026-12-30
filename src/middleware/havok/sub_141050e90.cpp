// name: hkLocalArray<void*>::~hkLocalArray_141050e90  // src: GUESS (confidence: high) (gives the capacity * 8 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141050e90: TLS-buffer reset/release (trim tail, optional vtable free, clear header)
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_141050e90_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141050e90_a1 {
    void* entries;                        // 00  src: GUESS (medium)
    int size;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
    long long localStorage;                    // 10  src: GUESS (medium)
    int localCapacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141050e90_a1) == 0x20, "Struct_141050e90_a1 layout");
}

namespace {
// Struct_141050e90_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141050e90_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_141050e90_result) == 0x30, "Struct_141050e90_result layout");
}

extern "C" long long hkLifoAllocator_slowBlockFree(void* a, long long b, int c);  // 140aa3430
extern "C" char DAT_1420bce08[];
extern "C" DWORD DAT_14325a844;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_141050e90(Struct_141050e90_a1* self) {
    long long unk10 = self->localStorage;
    if (unk10 == (long long)self->entries)
        self->size = 0;
    int unk18 = self->localCapacity;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (8 * unk18 + 0x7F) & 0xFFFFFF80;
    int size = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > result->stack.slabSize ||
        unk10 + (long long)size != (long long)result->stack.cur ||
        (long long)result->stack.firstNonLifoEnd == unk10) {
        return hkLifoAllocator_slowBlockFree(result, unk10, size);
    }
    *(long long*)&result->stack.cur = unk10;
    self->size = 0;
    int unk0C = self->capacityAndFlags;
    if (unk0C >= 0) {
        unsigned int sz = (unsigned int)(unk0C & 0x3fffffff) * 8u;
        result = (hkMemoryRouter*)((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries, sz);
    }
    self->entries = 0;
    self->capacityAndFlags = 0x80000000;
    return (long long)result;
}
