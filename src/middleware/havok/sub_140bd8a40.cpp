// name: hkLocalArray<short>::~hkLocalArray  // src: GUESS (confidence: high) (gives the capacity * 2 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets a growable buffer: rewinds/reallocates the TLS arena block and frees the old storage via vtable slot 4.
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bd8a40_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8a40_p {
    void* entries;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
    long long localStorage;                    // 10  src: GUESS (medium)
    int localCapacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140bd8a40_p) == 0x20, "Struct_140bd8a40_p layout");
}

namespace {
// Struct_140bd8a40_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bd8a40_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140bd8a40_result) == 0x30, "Struct_140bd8a40_result layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" long long hkLifoAllocator_slowBlockFree(void* arena, void* ptr, int size);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bd8a40(Struct_140bd8a40_p* p) noexcept {
    long long unk10 = p->localStorage;
    if (unk10 == (long long)p->entries)
        p->count = 0;
    int unk18 = p->localCapacity;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (2 * unk18 + 0x7F) & 0xFFFFFF80;
    int size = (alignedSize + 0xF) & 0xFFFFFFF0;
    if (alignedSize > result->stack.slabSize ||
        unk10 + (long long)size != (long long)result->stack.cur ||
        (long long)result->stack.firstNonLifoEnd == unk10)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(result, (void*)unk10, size);
    else
        *(long long*)&result->stack.cur = unk10;
    p->count = 0;
    int unk0C = p->capacityAndFlags;
    if (unk0C >= 0) {
        hkMemoryAllocator* obj = (hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc;
        result = (hkMemoryRouter*)((long long (*)(hkMemoryAllocator*, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)obj)->bufFree)(obj, p->entries, 2u * ((unsigned int)unk0C & 0x3FFFFFFFu));
    }
    p->entries = 0;
    p->capacityAndFlags = 0x80000000u;
    return (long long)result;
}
