// NiFrustum: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFrustum.h
#include "types/NiFrustum.h"
// sub_140ef89f0 -- constructor of a 7-float + flag record (NiFrustum-like: left, right, top, bottom, near, far,
// ortho): stores the seven floats at +0..+0x14 and the flag at +0x18; returns this.
// sub_140ef89f0  name: NiFrustum::NiFrustum  // src: GUESS (confidence: medium) (Seven floats plus an ortho flag in NiFrustum field order; returns this; shadow-camera caller suggest)
// sub_140ef89f0 -- constructor of a 7-float + flag record (NiFrustum-like: left, right, top, bottom, near, far,
// ortho): stores the seven floats at +0..+0x14 and the flag at +0x18; returns this.
float* NiFrustum::Construct_140ef89f0(float left /* src: GUESS (medium) */, float right /* src: GUESS (medium) */, float top /* src: GUESS (medium) */, float bottom /* src: GUESS (medium) */, float nearZ /* src: GUESS (medium) */, float farZ /* src: GUESS (medium) */, bool ortho /* src: GUESS (medium) */) {
    SKD_FN(140ef89f0);
    float* self = (float*)this;
    self[3] = bottom;
    self[0] = left;
    ((NiFrustum*)self)->bOrtho = ortho;
    self[5] = farZ;
    self[1] = right;
    self[2] = top;
    self[4] = nearZ;
    return self;
}
