// name: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle> >::remove_140c66e90  // src: GUESS (confidence: medium) (the closest library function by code (stage gap, score 0.654))
// Bounds-checked lookup: index via sub_140c66a30, copy 16-byte element out (returns 1 if out of range).
#include <windows.h>
#include <intrin.h>
#include <emmintrin.h>

namespace {
// Struct_140c66e90_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c66e90_self_el {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];  // 10
};
}

namespace {
// Struct_140c66e90_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c66e90_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c66e90_a1) == 0x10, "Struct_140c66e90_a1 layout");
}

extern "C" int hkMapBase_hkDataObject_Handle_hkDataObject_Handle_findKey(void* self, void* key);  // 140c66a30

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c66e90(Struct_140c66e90_a1* self, void* keyPtr /* src: GUESS (medium) */, void* out /* src: GUESS (low) */) {
    __m128i keyVec = _mm_loadu_si128((const __m128i*)keyPtr);
    int idx = hkMapBase_hkDataObject_Handle_hkDataObject_Handle_findKey(self, &keyVec);
    if (idx > self->hashMask)
        return 1;
    __m128i valueVec = _mm_loadu_si128((const __m128i*)&((Struct_140c66e90_self_el*)(*(void**)self))[idx].unk10[0]);
    _mm_storeu_si128((__m128i*)out, valueVec);
    return 0;
}
