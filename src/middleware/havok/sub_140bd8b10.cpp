// name: hkLocalArray<void*>::~hkLocalArray_140bd8b10  // src: GUESS (confidence: high) (gives the capacity * 8 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bd8b10: TLS-block-backed container reset/release (trim, realloc-check, vtable free)
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bd8b10_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8b10_p {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
    long long localStorage;                    // 10  src: GUESS (medium)
    int localCapacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bd8b10_p) == 0x20, "Struct_140bd8b10_p layout");
}

namespace {
// Struct_140bd8b10_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8b10_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140bd8b10_result) == 0x30, "Struct_140bd8b10_result layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" long long hkLifoAllocator_slowBlockFree(void* a, long long b, int c);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bd8b10(Struct_140bd8b10_p* self) {
    Struct_140bd8b10_p* p = self;
    long long unk10 = p->localStorage;
    if (unk10 == (long long)p->entries)
        p->count = 0;
    int unk18 = p->localCapacity;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (8 * unk18 + 0x7F) & 0xFFFFFF80;
    int size = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > result->stack.slabSize ||
        unk10 + size != (long long)result->stack.cur ||
        (long long)result->stack.firstNonLifoEnd == unk10)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(result, unk10, size);
    else
        *(long long*)&result->stack.cur = unk10;
    p->count = 0;
    int unk0C = p->capacityAndFlags;
    if (unk0C >= 0)
        result = (hkMemoryRouter*)((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, p->entries,
                                                                                                                                                                         (unk0C & 0x3fffffff) * 8);
    p->entries = 0;
    p->capacityAndFlags = 0x80000000;
    return (long long)result;
}
