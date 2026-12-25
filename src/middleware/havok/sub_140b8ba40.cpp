// name: hkpConstraintConstructionKit::setPivotB  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 2 with a vector)
// sub_140b8ba40 -- record a (kind=2, 16-byte vector) pair on the two hkArrays of the object at this+8 (int array at +0x20, vec4
// array at +0x10); sets flag byte +0x20 and returns the vec4 index.
#include "havok_array_push.h"

namespace {
// Struct_140b8ba40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8ba40_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x11];
    char unk21;  // 21
    unsigned char _pad_22[0x6];
};
static_assert(sizeof(Struct_140b8ba40_self) == 0x28, "Struct_140b8ba40_self layout");
}
namespace {
struct __declspec(align(16)) Vec4 {
    __m128 v;
};
struct Rec {
    char pad[0x10];
    HkArr<Vec4> vecs;
    HkArr<int> kinds;
};
}
extern "C" unsigned sub_140b8ba40(Struct_140b8ba40_self* self, Vec4* v) {
    Rec* o = (Rec*)self->unk08;
    o->kinds.push(2);
    o = (Rec*)self->unk08;
    unsigned r = o->vecs.size;
    o->vecs.push(*v);
    self->unk21 = 1;
    return r;
}
