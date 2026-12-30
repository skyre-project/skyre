// name: hkMapBase<hkDataObject_Handle,int,Writer::HandleOps>::get  // src: GUESS (confidence: high) (looks up a handle and stores its number; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140c6bdb0_self_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c6bdb0_self_el {
    unsigned char _pad_0[0x10];
    int index;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];         // 14
};
}

namespace {
// Struct_140c6bdb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c6bdb0_a1 {
    unsigned char _pad_0[0xC];
    int hashMask;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c6bdb0_a1) == 0x10, "Struct_140c6bdb0_a1 layout");
}
// sub_140c6bdb0: lookup key in table at a1; out-store entry dword at +0x10 (stride 24); returns 1 if index > count
extern "C" int hkMapBase_hkDataObject_Handle_int_findKey_6baf0(void* self, void* key);  // 140c6baf0

extern "C" long long sub_140c6bdb0(Struct_140c6bdb0_a1* self, void* key /* src: GUESS (medium) */, int* out /* src: GUESS (medium) */) {
    __m128 keyCopy = _mm_loadu_ps((const float*)key);
    int idx = hkMapBase_hkDataObject_Handle_int_findKey_6baf0(self, &keyCopy);
    if (idx > self->hashMask)
        return 1;
    int foundValue = ((Struct_140c6bdb0_self_el*)(*(char**)self))[(long long)idx].index;
    *out = foundValue;
    return 0;
}
