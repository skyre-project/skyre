// name: hkLocalArray<void*>::~hkLocalArray_1401b2b10  // src: GUESS (confidence: high) (gives the capacity * 8 bytes back to the thread's hkLifoAllocator, then destroys the array part)
// locals: src: GUESS (confidence: medium) (named from their use)
// Resets a TLS-backed growable buffer: rebase cursor, reserve via sub_140aa3430 when needed, then release through the vtable at +0x20.
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1401b2b10_hkContainerHeapAllocator_s_alloc: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1401b2b10_hkContainerHeapAllocator_s_alloc {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_1401b2b10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b2b10_a1 {
    void* elements;                        // 00  src: GUESS (medium)
    int count;                          // 08  src: GUESS (medium)
    int capacity;                          // 0C  src: GUESS (medium)
    long long localBuffer;                    // 10  src: GUESS (medium)
    int localCapacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_1401b2b10_a1) == 0x20, "Struct_1401b2b10_a1 layout");
}

namespace {
// Struct_1401b2b10_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401b2b10_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
};
static_assert(sizeof(Struct_1401b2b10_result) == 0x30, "Struct_1401b2b10_result layout");
}

extern "C" unsigned long DAT_14325a844;
extern "C" char DAT_1420bce08[];
extern "C" void* hkLifoAllocator_slowBlockFree(void* tls, long long v, int n);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1401b2b10(Struct_1401b2b10_a1* self) {
    long long unk10 = self->localBuffer;
    if (unk10 == (long long)self->elements)
        self->count = 0;
    int unk18 = self->localCapacity;
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int alignedSize = (8 * unk18 + 0x7f) & 0xffffff80;
    int size = (alignedSize + 0xf) & 0xfffffff0;
    if (alignedSize > result->stack.slabSize ||
        unk10 + (long long)size != (long long)result->stack.cur ||
        (long long)result->stack.firstNonLifoEnd == unk10)
        result = (hkMemoryRouter*)hkLifoAllocator_slowBlockFree(result, unk10, size);
    else
        *(long long*)&result->stack.cur = unk10;
    self->count = 0;
    int unk0C = self->capacity;
    if (unk0C >= 0) {
        typedef void* (*fn_t)(void*, void*, unsigned int);
        fn_t fn = (fn_t)(*(char**)hkContainerHeapAllocator_s_alloc + 0x20);
        result = (hkMemoryRouter*)(*(fn_t*)&((Struct_1401b2b10_hkContainerHeapAllocator_s_alloc*)(*(char**)hkContainerHeapAllocator_s_alloc))->unk20[0]);
        result = (hkMemoryRouter*)fn(hkContainerHeapAllocator_s_alloc, self->elements, (unk0C & 0x3fffffff) * 8);
    }
    self->elements = 0;
    self->capacity = 0x80000000;
    return result;
}
