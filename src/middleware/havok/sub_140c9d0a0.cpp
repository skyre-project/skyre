// name: hkAgent1nMachine_CalcTransformsAtTime  // src: GUESS (confidence: medium) (the transforms of both bodies at a time from their swept transforms and the one relative to the other)
// Builds two child records via sub_140c023c0, fills the out-record and out-array, then tail-calls sub_140aa4460.
#include <intrin.h>

namespace {
// Struct_140c9d0a0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9d0a0_a2 {
    unsigned char _pad_0[0x8];
    unsigned int shapeKey;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* motion;                        // 10  src: GUESS (medium)
    void* parent;                        // 18  src: GUESS (medium)
    unsigned char secondShape[0x10];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* secondMotion;                        // 30  src: GUESS (medium)
    void* secondParent;                        // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d0a0_a2) == 0x40, "Struct_140c9d0a0_a2 layout");
}

namespace {
// Struct_140c9d0a0_a1_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c9d0a0_a1::unk00; class not known)
struct Struct_140c9d0a0_a1_unk00 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c9d0a0_a1_unk00) == 0x18, "Struct_140c9d0a0_a1_unk00 layout");
}

namespace {
// Struct_140c9d0a0_a1_unk18: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c9d0a0_a1::unk18; class not known)
struct Struct_140c9d0a0_a1_unk18 {
    unsigned char _pad_0[0x60];
    float unk60;  // 60
};
static_assert(sizeof(Struct_140c9d0a0_a1_unk18) == 0x64, "Struct_140c9d0a0_a1_unk18 layout");
}

namespace {
// Struct_140c9d0a0_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c9d0a0_a1::unk08; class not known)
struct Struct_140c9d0a0_a1_unk08 {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140c9d0a0_a1_unk08) == 0x18, "Struct_140c9d0a0_a1_unk08 layout");
}

namespace {
// Struct_140c9d0a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9d0a0_a1 {
    Struct_140c9d0a0_a1_unk00* bodyA;   // 00  src: GUESS (medium)
    Struct_140c9d0a0_a1_unk08* bodyB;   // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    Struct_140c9d0a0_a1_unk18* input;   // 18  src: GUESS (medium)
    void* contactManager;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140c9d0a0_a1) == 0x28, "Struct_140c9d0a0_a1 layout");
}

namespace {
// Struct_140c9d0a0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9d0a0_a3 {
    void* outXf;                        // 00  src: GUESS (low)
    void* bodyB;                        // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* input;                        // 18  src: GUESS (medium)
    void* contactManager;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    unsigned char relativeTransform[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140c9d0a0_a3) == 0x38, "Struct_140c9d0a0_a3 layout");
}

extern "C" void hkSweptTransformUtil_lerp2(void* p, float f, __m128* out);  // 140c023c0
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c9d0a0(Struct_140c9d0a0_a1* input /* src: GUESS (medium) */, __m128* outXf /* src: GUESS (medium) */, Struct_140c9d0a0_a3* bodiesOut /* src: GUESS (medium) */) {
    __m128* transform = outXf + 4;
    hkSweptTransformUtil_lerp2((char*)(input->bodyA->unk10) + 0x40,
                               input->input->unk60, transform);
    hkSweptTransformUtil_lerp2((char*)(input->bodyB->unk10) + 0x40,
                               input->input->unk60, outXf + 8);
    bodiesOut->outXf = outXf;
    bodiesOut->bodyB = outXf + 2;
    bodiesOut->contactManager = input->contactManager;
    bodiesOut->input = input->input;
    unsigned unk08 = input->bodyA->unk08;
    *(void**)outXf = *(void**)input->bodyA;
    ((Struct_140c9d0a0_a2*)outXf)->shapeKey = unk08;
    ((Struct_140c9d0a0_a2*)outXf)->parent = input->bodyA;
    ((Struct_140c9d0a0_a2*)outXf)->motion = transform;
    void* r9 = ((Struct_140c9d0a0_a2*)outXf)->secondShape;
    if (r9) {
        ((Struct_140c9d0a0_a2*)outXf)->secondParent = input->bodyB;
        ((Struct_140c9d0a0_a2*)outXf)->secondMotion = outXf + 8;
    }
    hkTransform_setMulInverseMul_a4460((__m128*)&bodiesOut->relativeTransform, transform, outXf + 8);
}
