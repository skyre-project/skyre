// name: hkLocalArray<void*>::~hkLocalArray_140403370  // src: GUESS (confidence: high) (gives the capacity * 8 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// Rewinds a TLS-backed bump buffer cursor and releases the owned block via the allocator vtable.
#include "types/hkMemoryRouter.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140403370_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140403370_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    int unk0C;                          // 0C
    void* unk10;                        // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140403370_a1) == 0x20, "Struct_140403370_a1 layout");
}

namespace {
// Struct_140403370_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140403370_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140403370_result) == 0x30, "Struct_140403370_result layout");
}

extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void* hkLifoAllocator_slowBlockFree(void*, void*, unsigned int);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140403370(Struct_140403370_a1* self) {
    void* unk10 = self->unk10;
    if (unk10 == self->unk00)
        self->unk08 = 0;
    int unk18 = self->unk18;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (8 * unk18 + 0x7f) & 0xffffff80;
    unsigned size = (alignedSize + 0xf) & 0xfffffff0;
    if (alignedSize > result->stack.slabSize || (char*)unk10 + (int)size != (char*)result->stack.cur || result->stack.firstNonLifoEnd == unk10)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(result, unk10, size);
    else
        result->stack.cur = unk10;
    self->unk08 = 0;
    int unk0C = self->unk0C;
    if (unk0C >= 0) {
        typedef void* (*FreeFn)(void*, void*, unsigned int);
        result = (hkMemoryRouter*)(*(FreeFn*)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20))(hkContainerHeapAllocator_s_alloc, self->unk00, (unk0C & 0x3fffffff) * 8);
    }
    self->unk00 = 0;
    self->unk0C = 0x80000000;
    return result;
}
