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
    void* innerElements;                        // 00  src: GUESS (medium)
    unsigned int innerCount;                 // 08  src: GUESS (medium)
    int innerCapacity;                          // 0C  src: GUESS (medium)
    long long innerBuffer;                    // 10  src: GUESS (medium)
    int innerBufferCapacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* outerElements;                        // 20  src: GUESS (medium)
    unsigned int outerCount;                 // 28  src: GUESS (medium)
    int outerCapacity;                          // 2C  src: GUESS (medium)
    long long outerBuffer;                    // 30  src: GUESS (medium)
    int outerBufferCapacity;                          // 38  src: GUESS (medium)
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
    long long unk30 = self->outerBuffer;
    if (unk30 == (long long)self->outerElements)
        self->outerCount = 0;
    int alignedOuterSize = (8 * self->outerBufferCapacity + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (alignedOuterSize + 0xF) & 0xFFFFFFF0;
    if (alignedOuterSize > Value->stack.slabSize || unk30 + (long long)size != (long long)Value->stack.cur || (long long)Value->stack.firstNonLifoEnd == unk30)
        hkLifoAllocator_slowBlockFree((char*)Value, unk30, size);
    else
        *(long long*)&Value->stack.cur = unk30;
    int unk2C = self->outerCapacity;
    self->outerCount = 0;
    if (unk2C >= 0)
        ((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->outerElements, ((unsigned)unk2C & 0x3fffffffu) * 8u);
    self->outerElements = 0;
    self->outerCapacity = 0x80000000;
    long long unk10 = self->innerBuffer;
    if (unk10 == (long long)self->innerElements)
        self->innerCount = 0;
    int alignedInnerSize = (8 * self->innerBufferCapacity + 0x7F) & 0xFFFFFF80;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int innerBytes = (alignedInnerSize + 0xF) & 0xFFFFFFF0;
    if (alignedInnerSize > result->stack.slabSize || unk10 + (long long)innerBytes != (long long)result->stack.cur || (long long)result->stack.firstNonLifoEnd == unk10)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree((char*)result, unk10, innerBytes);
    else
        *(long long*)&result->stack.cur = unk10;
    int unk0C = self->innerCapacity;
    self->innerCount = 0;
    if (unk0C >= 0)
        result = (hkMemoryRouter*)((long long (*)(hkMemoryAllocator*, void*, unsigned))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc, self->innerElements, ((unsigned)unk0C & 0x3fffffffu) * 8u);
    self->innerElements = 0;
    self->innerCapacity = 0x80000000;
    return (long long)result;
}
