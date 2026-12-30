// NiFrustum: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFrustum.h
#include "types/NiFrustum.h"
// sub_140ef89f0 -- constructor of a 7-float + flag record (NiFrustum-like: left, right, top, bottom, near, far,
// ortho): stores the seven floats at +0..+0x14 and the flag at +0x18; returns this.
namespace {
// Struct_140ef89f0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ef89f0_self {
    unsigned char _pad_0[0x18];
    bool bOrtho;  // 18  src: GUESS (low) (field of NiFrustum)
};
static_assert(sizeof(Struct_140ef89f0_self) == 0x19, "Struct_140ef89f0_self layout");
}

// sub_140ef89f0  name: NiFrustum::NiFrustum  // src: GUESS (confidence: medium) (Seven floats plus an ortho flag in NiFrustum field order; returns this; shadow-camera caller suggest)
// sub_140ef89f0 -- constructor of a 7-float + flag record (NiFrustum-like: left, right, top, bottom, near, far,
// ortho): stores the seven floats at +0..+0x14 and the flag at +0x18; returns this.
float* NiFrustum::Construct_140ef89f0(float left /* src: GUESS (medium) */, float right /* src: GUESS (medium) */, float top /* src: GUESS (medium) */, float bottom /* src: GUESS (medium) */, float nearZ /* src: GUESS (medium) */, float farZ /* src: GUESS (medium) */, bool ortho /* src: GUESS (medium) */) {
    SKD_FN(140ef89f0);
    float* self = (float*)this;
    self[3] = bottom;
    self[0] = left;
    ((Struct_140ef89f0_self*)self)->bOrtho = ortho;
    self[5] = farZ;
    self[1] = right;
    self[2] = top;
    self[4] = nearZ;
    return self;
}
