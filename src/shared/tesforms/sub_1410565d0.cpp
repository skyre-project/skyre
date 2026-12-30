// name: bhkRigidBody::ApplyScale  // src: GUESS (confidence: medium) (scales a vec4 at +0xc0, a 3x3 block by s^3 and a float at +0xd0; both callers are bhkRigidBody load/)
// sub_1410565d0: scale a block of floats by s (a1+0xc0 vec4 *= s, nine floats at +0x90..+0xb8 [3 rows of 3 at stride 0x10] *= s^3, +0xd0 *= s)

namespace {
// Struct_1410565d0_b_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1410565d0_b_2 {
    unsigned char _pad_0[0x90];
    unsigned char inertia[0x30];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low)
    float centerOfMass;                        // C0  src: GUESS (low)
};
static_assert(sizeof(Struct_1410565d0_b_2) == 0xC4, "Struct_1410565d0_b_2 layout");
}

namespace {
// Struct_1410565d0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410565d0_b {
    unsigned char _pad_0[0xD0];
    float unkD0;  // D0
};
static_assert(sizeof(Struct_1410565d0_b) == 0xD4, "Struct_1410565d0_b layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1410565d0(Struct_1410565d0_b* b /* src: GUESS (medium) byte view for raw offsets */, float s /* src: GUESS (medium) */) {
    float* v = &((Struct_1410565d0_b_2*)b)->centerOfMass;  // src: GUESS (medium) vec4 at +0xc0
    v[0] = s * v[0];
    v[1] = s * v[1];
    v[2] = s * v[2];
    v[3] = s * v[3];
    float scaleCube = s * s * s;  // src: GUESS (high) cube of scale, applied to 3x3 block
    for (int i = 0; i < 3; ++i) {
        float* p = &((float*)(((Struct_1410565d0_b_2*)b)->inertia))[i];  // src: GUESS (medium) current row of 3x3 block
        p[0] = scaleCube * p[0];
        p[4] = scaleCube * p[4];
        p[8] = scaleCube * p[8];
    }
    b->unkD0 = s * b->unkD0;
}
