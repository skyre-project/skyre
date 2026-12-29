// name: hkLocalArray<void*>::~hkLocalArray_140ad1920  // src: GUESS (confidence: high) (gives the capacity * 8 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ad1920_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad1920_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140ad1920_Value) == 0x30, "Struct_140ad1920_Value layout");
}

namespace {
// Struct_140ad1920_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad1920_a1 {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    int unk0C;                          // 0C
    long long unk10;                    // 10
    int unk18;                          // 18
    unsigned char _pad_1C[0x4];
    void* unk20;                        // 20
    unsigned int unk28;                 // 28
    int unk2C;                          // 2C
    long long unk30;                    // 30
    int unk38;                          // 38
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140ad1920_a1) == 0x40, "Struct_140ad1920_a1 layout");
}

namespace {
// Struct_140ad1920_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ad1920_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_140ad1920_result) == 0x30, "Struct_140ad1920_result layout");
}

extern "C" long long hkLifoAllocator_slowBlockFree(char* p, long long v, int n);  // 140aa3430
extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140ad1920(Struct_140ad1920_a1* self) {
    long long unk30 = self->unk30;
    if (unk30 == (long long)self->unk20)
        self->unk28 = 0;
    int alignedOuterSize = (8 * self->unk38 + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (alignedOuterSize + 0xF) & 0xFFFFFFF0;
    if (alignedOuterSize > Value->stack.slabSize || unk30 + (long long)size != (long long)Value->stack.cur || (long long)Value->stack.firstNonLifoEnd == unk30)
        hkLifoAllocator_slowBlockFree((char*)Value, unk30, size);
    else
        *(long long*)&Value->stack.cur = unk30;
    int unk2C = self->unk2C;
    self->unk28 = 0;
    if (unk2C >= 0)
        ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk20, ((unsigned)unk2C & 0x3fffffffu) * 8u);
    self->unk20 = 0;
    self->unk2C = 0x80000000;
    long long unk10 = self->unk10;
    if (unk10 == (long long)self->unk00)
        self->unk08 = 0;
    int alignedInnerSize = (8 * self->unk18 + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int innerBytes = (alignedInnerSize + 0xF) & 0xFFFFFFF0;
    if (alignedInnerSize > result->stack.slabSize || unk10 + (long long)innerBytes != (long long)result->stack.cur || (long long)result->stack.firstNonLifoEnd == unk10)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree((char*)result, unk10, innerBytes);
    else
        *(long long*)&result->stack.cur = unk10;
    int unk0C = self->unk0C;
    self->unk08 = 0;
    if (unk0C >= 0)
        result = (hkMemoryRouter*)((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->unk00, ((unsigned)unk0C & 0x3fffffffu) * 8u);
    self->unk00 = 0;
    self->unk0C = 0x80000000;
    return (long long)result;
}
