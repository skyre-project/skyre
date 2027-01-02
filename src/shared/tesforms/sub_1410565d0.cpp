// name: bhkRigidBody::ApplyScale  // src: GUESS (confidence: medium) (scales a vec4 at +0xc0, a 3x3 block by s^3 and a float at +0xd0; both callers are bhkRigidBody load/)
// sub_1410565d0: scale a block of floats by s (a1+0xc0 vec4 *= s, nine floats at +0x90..+0xb8 [3 rows of 3 at stride 0x10] *= s^3, +0xd0 *= s)
#include "types/bhkRigidBodyCinfo.h"

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410565d0(bhkRigidBodyCinfo* b /* src: GUESS (medium) byte view for raw offsets */, float s /* src: GUESS (medium) */) {
    float* v = &b->hk.centerOfMass.x;  // src: GUESS (medium) vec4 at +0xc0
    v[0] = s * v[0];
    v[1] = s * v[1];
    v[2] = s * v[2];
    v[3] = s * v[3];
    float scaleCube = s * s * s;  // src: GUESS (high) cube of scale, applied to 3x3 block
    for (int i = 0; i < 3; ++i) {
        float* p = &((float*)(&b->hk.inertiaTensor))[i];  // src: GUESS (medium) current row of 3x3 block
        p[0] = scaleCube * p[0];
        p[4] = scaleCube * p[4];
        p[8] = scaleCube * p[8];
    }
    b->hk.mass = s * b->hk.mass;
}
