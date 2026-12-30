// name: hkLocalArray<Record0x10>::~hkLocalArray  // src: GUESS (confidence: high) (gives the capacity * 16 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// Arena-backed buffer reset: re-derive aligned size from TLS arena, reclaim or grow, release backing store via vtable slot 4.
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140be3500_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be3500_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;  // 18
    unsigned char _pad_20[0x8];
    unsigned long long unk28;  // 28
};
static_assert(sizeof(Struct_140be3500_Value) == 0x30, "Struct_140be3500_Value layout");
}

namespace {
// Struct_140be3500_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140be3500_a1 {
    unsigned long long entries;           // 00  src: GUESS (medium)
    unsigned int count;                 // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
    unsigned long long localStorage;           // 10  src: GUESS (medium)
    int localCapacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140be3500_a1) == 0x20, "Struct_140be3500_a1 layout");
}
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" unsigned long long hkLifoAllocator_slowBlockFree(void* arena, unsigned long long off, unsigned int n);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140be3500(Struct_140be3500_a1* self) {
    try {
        unsigned long long unk10 = self->localStorage;
        if (unk10 == self->entries)
            self->count = 0;
        int unk18 = self->localCapacity;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int alignedSize = (0x10 * unk18 + 0x7F) & 0xFFFFFF80;
        int size = (alignedSize + 0xF) & 0xFFFFFFF0;
        unsigned long long result;
        if (alignedSize > Value->stack.slabSize || (result = unk10 + (long long)size, result != (unsigned long long)Value->stack.cur) || (unsigned long long)Value->stack.firstNonLifoEnd == unk10)
            result = hkLifoAllocator_slowBlockFree(Value, unk10, size);
        else
            *(unsigned long long*)&Value->stack.cur = unk10;
        self->count = 0;
        int unk0C = self->capacityAndFlags;
        if (unk0C >= 0)
            result = ((unsigned long long (*)(hkMemoryAllocator*, unsigned long long, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->entries,
                                                                                                                                                                                  (unsigned int)(unk0C & 0x3fffffff) << 4);
        self->entries = 0;
        self->capacityAndFlags = 0x80000000;
        return result;
    } catch (...) {
        throw;
    }
}
