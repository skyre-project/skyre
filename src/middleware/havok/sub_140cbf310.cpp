// name: hkMapBase<hkDataObject_Handle,int,hkMapOperations<hkDataObject_Handle> >::hasKey  // src: HAVOK_SDK (matching code (stage gap, score 0.941))
// Copies 16-byte key to stack, calls sub_140c669b0, stores (result <= self->[+0xC]) into *out; returns out.
#include <intrin.h>

namespace {
// Struct_140cbf310_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cbf310_self {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cbf310_self) == 0x10, "Struct_140cbf310_self layout");
}

extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_669b0(void* self, void* key);  // 140c669b0

extern "C" bool* sub_140cbf310(Struct_140cbf310_self* self, bool* out, void* key) {
    __m128 v = _mm_loadu_ps((const float*)key);
    *out = hkMapBase_hkDataObject_Handle_int_findKey_669b0(self, &v) <= self->hashMask;
    return out;
}
