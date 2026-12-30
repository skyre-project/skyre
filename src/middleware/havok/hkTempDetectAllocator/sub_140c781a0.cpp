// name: hkMapBase::get_140c781a0  // src: GUESS (confidence: high) (finds a key and copies its value; returns 0 (HK_SUCCESS) or 1)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <intrin.h>

namespace {
// Struct_140c781a0_base_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c781a0_base_el {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x10];  // 08
};
}

namespace {
// Struct_140c781a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c781a0_a1 {
    void* unk00;  // 00
    unsigned char _pad_8[0x4];
    int unk0C;  // 0C
};
static_assert(sizeof(Struct_140c781a0_a1) == 0x10, "Struct_140c781a0_a1 layout");
}

extern "C" int hkMapBase_findKey_77ff0(void* self, unsigned long long key);  // 140c77ff0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_140c781a0(Struct_140c781a0_a1* self, unsigned long long key /* src: GUESS (medium) */, __m128i* out /* src: GUESS (medium) */) {
    int iterator = hkMapBase_findKey_77ff0(self, key);
    if (iterator > self->unk0C)
        return 1;
    char* base = (char*)self->unk00;
    __m128i entryData = _mm_loadu_si128((const __m128i*)&((Struct_140c781a0_base_el*)base)[(long long)iterator].unk08[0]);
    _mm_storeu_si128(out, entryData);
    return 0;
}
