// name: hkpCharacterMotion::hkpCharacterMotion  // src: GUESS (confidence: high) (writes base then derived vtable to self, returns self, optional flag initializes a field at 0x132)
// sub_140b4c060: hkpCharacterMotion constructor
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140b4c060_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4c060_self {
    unsigned char _pad_0[0x132];
    short gravityFactor;  // 132  src: GUESS (low)
};
static_assert(sizeof(Struct_140b4c060_self) == 0x134, "Struct_140b4c060_self layout");
}

extern "C" char vtbl_1419eb450[];
extern "C" char vtbl_1419ebab0[];
extern "C" float DAT_141b5be28;

namespace {
union FloatBits {
    float r;
    int32_t i;
};
}  // namespace

extern "C" void* sub_140b4c060(Struct_140b4c060_self* self, int check) {
    *(void**)self = vtbl_1419eb450;
    if (check) {
        FloatBits u;
        u.r = kFloat_1_copy10;
        self->gravityFactor = u.i >> 16;
    }
    *(void**)self = vtbl_1419ebab0;
    return self;
}
