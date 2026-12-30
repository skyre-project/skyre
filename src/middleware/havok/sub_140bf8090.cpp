// name: hkMatrixNm::hkMatrixNm  // src: HAVOK_SDK (declared in hkMatrixNm.h (copy constructor); copies the size and the padded columns)
// locals: src: GUESS (confidence: medium) (named from their use)
// Array copy-ctor: rebuild *a1 from a2 (16-byte elements, heap via DAT_1420bce08 vtable).
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bf8090_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf8090_a1 {
    void* elements;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    int capacityAndFlags;                          // 0C  src: GUESS (medium)
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140bf8090_a1) == 0x18, "Struct_140bf8090_a1 layout");
}

namespace {
// Struct_140bf8090_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf8090_a2 {
    void* elements;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140bf8090_a2) == 0x18, "Struct_140bf8090_a2 layout");
}

extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140bf8090(Struct_140bf8090_a1* self, Struct_140bf8090_a2* object /* src: GUESS (low) */) {
    self->capacityAndFlags = 0x80000000u;
    self->elements = 0;
    self->elementCount = 0;
    self->unk14 = object->unk14;
    self->unk10 = object->unk10;
    if ((self->capacityAndFlags & 0x3fffffff) < object->elementCount) {
        if (self->capacityAndFlags >= 0) {
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->elements, (unsigned)((self->capacityAndFlags & 0x3fffffff) << 4));
        }
        int allocBytes = 0x10 * object->elementCount;
        self->elements = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        self->capacityAndFlags = allocBytes / 0x10;
    }
    __m128* unk00 = (__m128*)self->elements;
    int unk08 = object->elementCount;
    self->elementCount = unk08;
    if (unk08 > 0) {
        char* src = (char*)object->elements;
        __int64 sourceOffset = src - (char*)unk00;
        do {
            *unk00 = *(__m128*)((char*)unk00 + sourceOffset);
            ++unk00;
            --unk08;
        } while (unk08);
    }
    return (__int64)self;
}
