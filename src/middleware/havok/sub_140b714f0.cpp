// name: hkMapBase<hkpPairCollisionFilter::PairFilterKey, unsigned __int64, hkpPairCollisionFilter::PairFilterPointerMapOperations>::remove  // src: HAVOK_SDK (between matched neighbours of the same object 0.630; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b714f0: copy 16-byte key to stack, call sub_140b71120; if result > *(int*)(a1+0xC) return 1, else sub_140b71530(a1, result) and return 0.
#include <intrin.h>

namespace {
// Struct_140b714f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b714f0_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b714f0_a1) == 0x10, "Struct_140b714f0_a1 layout");
}

extern "C" __int64 sub_140b71120(void* self, void* key);
extern "C" void hkMap_remove_pairKey(void* self, __int64 idx);  // 140b71530

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" __int64 sub_140b714f0(Struct_140b714f0_a1* self, __m128i* keyPtr /* src: GUESS (high) */) {
    __m128i keyCopy = *keyPtr;
    __int64 index = sub_140b71120(self, &keyCopy);
    if ((int)index > self->hashMask)
        return 1;
    hkMap_remove_pairKey(self, index);
    return 0;
}
