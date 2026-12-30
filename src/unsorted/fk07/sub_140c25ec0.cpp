// name: hk1dLinearVelocityMotorCommitJacobian  // src: FO4_PDB (hk1dLinearVelocityMotorCommitJacobian, exact hash of the masked bytes, unique on both sides)
// sub_140c25ec0: scales and emits a 0x50-byte command/data record into *a4 and advances it
#include <stdint.h>

namespace {
// Struct_140c25ec0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c25ec0_a1 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
    unsigned char _pad_8[0x8];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
};
static_assert(sizeof(Struct_140c25ec0_a1) == 0x18, "Struct_140c25ec0_a1 layout");
}

namespace {
// Struct_140c25ec0_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c25ec0_p_2 {
    unsigned char _pad_0[0x50];
    unsigned char nextCommand[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c25ec0_p_2) == 0x58, "Struct_140c25ec0_p_2 layout");
}

namespace {
// Struct_140c25ec0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c25ec0_p {
    unsigned char _pad_0[0x30];
    float unk30;                        // 30
    float unk34;                        // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
};
static_assert(sizeof(Struct_140c25ec0_p) == 0x44, "Struct_140c25ec0_p layout");
}

namespace {
// Struct_140c25ec0_a4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c25ec0_a4 {
    void* next;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140c25ec0_a4) == 0x8, "Struct_140c25ec0_a4 layout");
}

extern "C" void* sub_140c25ec0(const Struct_140c25ec0_a1* object /* src: GUESS (low) */, const float* scaleVals /* src: GUESS (low) */, float* out /* src: GUESS (medium) */, Struct_140c25ec0_a4* cursorHolder /* src: GUESS (low) */) {
    out[3] = scaleVals[2] * ((const float*)object)[0];
    Struct_140c25ec0_p* p = (Struct_140c25ec0_p*)cursorHolder->next;
    *(float*)p = *(float*)p + 1.1920929e-7f;
    *(char*)p = 0x0A;
    p->unk30 = ((const float*)object)[2] * scaleVals[1];
    p->unk34 = ((const float*)object)[3] * scaleVals[1];
    p->unk38 = object->unk04;
    p->unk3C = object->unk10;
    p->unk40 = object->unk14;
    char* next = (char*)((Struct_140c25ec0_p_2*)p)->nextCommand;
    cursorHolder->next = next;
    return next;
}
