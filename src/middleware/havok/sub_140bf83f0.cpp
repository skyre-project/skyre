// name: hkMatrixNm::operator=  // src: HAVOK_SDK (declared in hkMatrixNm.h; copies the size and the padded columns)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140bf83f0: copy-assign a 16-byte-element array (grow via allocator singleton if needed), copy header ints.
#include <intrin.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bf83f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf83f0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
    int unk10;                          // 10
    int unk14;                          // 14
};
static_assert(sizeof(Struct_140bf83f0_a1) == 0x18, "Struct_140bf83f0_a1 layout");
}

namespace {
// Struct_140bf83f0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bf83f0_a2 {
    void* unk00;                        // 00
    int unk08;                          // 08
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
    if ((int)(self->unk0C & 0x3FFFFFFF) < rhs->unk08) {
        if ((int)self->unk0C >= 0)
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(self->unk00, (self->unk0C & 0x3FFFFFFF) << 4);
        int allocBytes = rhs->unk08 * 16;
        self->unk00 = ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&allocBytes);
        self->unk0C = allocBytes / 16;
    }
    char* result = (char*)self->unk00;
    int unk08 = rhs->unk08;
    self->unk08 = unk08;
    if (unk08 > 0) {
        long long sourceOffset = (char*)rhs->unk00 - result;
        long long n = unk08;
        do {
            *(__m128*)result = *(__m128*)(result + sourceOffset);
            result += 16;
            n--;
        } while (n);
    }
    return result;
}
