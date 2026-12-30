// name: hkpConstraintConstructionKit::setPivotA  // src: HAVOK_SDK (declared in hkpConstraintConstructionKit.h; command 1 with a vector)
// sub_140b8b980 -- record a (kind=1, 16-byte vector) pair on the two hkArrays of the object at this+8 (int array at +0x20, vec4
// array at +0x10); sets flag byte +0x20 and returns the vec4 index.
#include "havok_array_push.h"

namespace {
// Struct_140b8b980_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b8b980_self {
    unsigned char _pad_0[0x8];
    void* scheme;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x10];
    char isPivotASet;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140b8b980_self) == 0x28, "Struct_140b8b980_self layout");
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
extern "C" unsigned sub_140b8b980(Struct_140b8b980_self* self, Vec4* v) {
    Rec* o = (Rec*)self->scheme;
    o->kinds.push(1);
    o = (Rec*)self->scheme;
    unsigned r = o->vecs.size;
    o->vecs.push(*v);
    self->isPivotASet = 1;
    return r;
}
