// name: hkMapBase<hkDataObject_Handle,hkDataObject_Handle,hkMapOperations<hkDataObject_Handle> >::hasKey  // src: HAVOK_SDK (matching code (stage gap, score 0.941))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c671c0: copy 16-byte key, call sub_140c66a30, store (ret <= this->+0xC) as bool to out, return out.
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140c671c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c671c0_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c671c0_a1) == 0x10, "Struct_140c671c0_a1 layout");
}

extern "C" int hkMapBase_hkDataObject_Handle_hkDataObject_Handle_findKey(void* a, void* b);  // 140c66a30

extern "C" bool* sub_140c671c0(Struct_140c671c0_a1* self, bool* out /* src: GUESS (medium) */, __m128i* key) {
    __m128i keyCopy = _mm_loadu_si128(key);
    bool r = (hkMapBase_hkDataObject_Handle_hkDataObject_Handle_findKey(self, &keyCopy) <= self->hashMask);
    *out = r;
    return out;
}
