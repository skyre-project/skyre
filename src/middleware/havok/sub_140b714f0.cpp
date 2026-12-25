// name: hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned __int64, hkpPairCollisionFilter::PairFilterPointerMapOperations>::remove  // src: HAVOK_SDK (between matched neighbours of the same object 0.630; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b714f0: copy 16-byte key to stack, call sub_140b71120; if result > *(int*)(a1+0xC) return 1, else sub_140b71530(a1, result) and return 0.
#include <intrin.h>

namespace {
// Struct_140b714f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b714f0_a1 {
    unsigned char _pad_0[0xC];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140b714f0_a1) == 0x10, "Struct_140b714f0_a1 layout");
}

extern "C" __int64 sub_140b71120(void* self, void* key);
extern "C" void hkMap_remove_pairKey(void* self, __int64 idx);  // 140b71530

extern "C" __int64 sub_140b714f0(Struct_140b714f0_a1* self, __m128i* a2) {
    __m128i v5 = *a2;
    __int64 index = sub_140b71120(self, &v5);
    if ((int)index > self->unk0C)
        return 1;
    hkMap_remove_pairKey(self, index);
    return 0;
}
