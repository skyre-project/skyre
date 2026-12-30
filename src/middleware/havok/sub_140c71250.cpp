// name: hkMapBase<hkDataObject_Handle,int,`anonymous namespace'::HandleOps>::hasKey  // src: FO4_PDB (order: between 140c70b20 and 140c71320; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 57, here 57)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140c71250_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c71250_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c71250_a1) == 0x10, "Struct_140c71250_a1 layout");
}

extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_70ec0(void* self, void* key);  // 140c70ec0

// Copies a 16-byte key, compares sub_140c70ec0(self,&key) <= self->+0xC, stores bool to out, returns out.
extern "C" bool* sub_140c71250(Struct_140c71250_a1* self, bool* out /* src: GUESS (medium) */, __m128* key /* src: GUESS (medium) */) {
    __m128 keyCopy = _mm_loadu_ps((const float*)key);
    *out = (int)hkMapBase_hkDataObject_Handle_int_findKey_70ec0(self, &keyCopy) <= self->hashMask;
    return out;
}
