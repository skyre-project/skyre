// name: hkAgent1nMachine_CalcTransformsAtTime  // src: GUESS (confidence: medium) (the transforms of both bodies at a time from their swept transforms and the one relative to the other)
// Builds two child records via sub_140c023c0, fills the out-record and out-array, then tail-calls sub_140aa4460.
#include <intrin.h>

namespace {
// Struct_140c9d0a0_a2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c9d0a0_a2 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    void* unk30;                        // 30
    void* unk38;                        // 38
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
    Struct_140c9d0a0_a1_unk00* unk00;   // 00
    Struct_140c9d0a0_a1_unk08* unk08;   // 08
    unsigned char _pad_10[0x8];
    Struct_140c9d0a0_a1_unk18* unk18;   // 18
    void* unk20;                        // 20
};
static_assert(sizeof(Struct_140c9d0a0_a1) == 0x28, "Struct_140c9d0a0_a1 layout");
}

namespace {
// Struct_140c9d0a0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c9d0a0_a3 {
    void* outXf;                        // 00  src: GUESS (low)
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;                        // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x8];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140c9d0a0_a3) == 0x38, "Struct_140c9d0a0_a3 layout");
}

extern "C" void hkSweptTransformUtil_lerp2(void* p, float f, __m128* out);  // 140c023c0
extern "C" void hkTransform_setMulInverseMul_a4460(__m128* out, const __m128* A, const __m128* B);  // 140aa4460

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140c9d0a0(Struct_140c9d0a0_a1* input /* src: GUESS (medium) */, __m128* outXf /* src: GUESS (medium) */, Struct_140c9d0a0_a3* bodiesOut /* src: GUESS (medium) */) {
    __m128* transform = outXf + 4;
    hkSweptTransformUtil_lerp2((char*)(input->unk00->unk10) + 0x40,
                               input->unk18->unk60, transform);
    hkSweptTransformUtil_lerp2((char*)(input->unk08->unk10) + 0x40,
                               input->unk18->unk60, outXf + 8);
    bodiesOut->outXf = outXf;
    bodiesOut->unk08 = outXf + 2;
    bodiesOut->unk20 = input->unk20;
    bodiesOut->unk18 = input->unk18;
    unsigned unk08 = input->unk00->unk08;
    *(void**)outXf = *(void**)input->unk00;
    ((Struct_140c9d0a0_a2*)outXf)->unk08 = unk08;
    ((Struct_140c9d0a0_a2*)outXf)->unk18 = input->unk00;
    ((Struct_140c9d0a0_a2*)outXf)->unk10 = transform;
    void* r9 = ((Struct_140c9d0a0_a2*)outXf)->unk20;
    if (r9) {
        ((Struct_140c9d0a0_a2*)outXf)->unk38 = input->unk08;
        ((Struct_140c9d0a0_a2*)outXf)->unk30 = outXf + 8;
    }
    hkTransform_setMulInverseMul_a4460((__m128*)&bodiesOut->unk30, transform, outXf + 8);
}
