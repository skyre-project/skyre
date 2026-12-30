// name: hkMatrixNm::operator=  // src: HAVOK_SDK (declared in hkMatrixNm.h; copies the size and the padded columns)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf83f0: copy-assign a 16-byte-element array (grow via allocator singleton if needed), copy header ints.
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bf83f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf83f0_a1 {
    void* elements;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    unsigned int capacityAndFlags;                 // 0C  src: GUESS (medium)
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140bf83f0_a1) == 0x18, "Struct_140bf83f0_a1 layout");
}

namespace {
// Struct_140bf83f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf83f0_a2 {
    void* elements;                        // 00  src: GUESS (medium)
    int elementCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140bf83f0_a2) == 0x18, "Struct_140bf83f0_a2 layout");
}

extern "C" char DAT_1420bce08[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void* sub_140bf83f0(Struct_140bf83f0_a1* self, Struct_140bf83f0_a2* rhs) {
    self->unk14 = rhs->unk14;
    self->unk10 = rhs->unk10;
    if ((int)(self->capacityAndFlags & 0x3FFFFFFF) < rhs->elementCount) {
        if ((int)self->capacityAndFlags >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->elements, (self->capacityAndFlags & 0x3FFFFFFF) << 4);
        int allocBytes = rhs->elementCount * 16;
        self->elements = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        self->capacityAndFlags = allocBytes / 16;
    }
    char* result = (char*)self->elements;
    int unk08 = rhs->elementCount;
    self->elementCount = unk08;
    if (unk08 > 0) {
        long long sourceOffset = (char*)rhs->elements - result;
        long long n = unk08;
        do {
            *(__m128*)result = *(__m128*)(result + sourceOffset);
            result += 16;
            n--;
        } while (n);
    }
    return result;
}
