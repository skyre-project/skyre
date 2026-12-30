// name: hkpLimitedHingeConstraintData::Atoms::operator=  // src: GUESS (confidence: medium) (copies the 0xE8 bytes of atoms member by member)
// sub_140b87fa0: copy a 0xE8-byte record from a2 to a1 (field-wise as retail), returns a1.
#include <string.h>

namespace {
// Struct_140b87fa0_a2: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140b87fa0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0xA0];          // 10
    unsigned char unkB0[0x8];           // B0
    unsigned char unkB8[0x8];           // B8
    unsigned char unkC0[0x4];           // C0
    unsigned char unkC4[0x10];          // C4
    unsigned char unkD4[0x4];           // D4
    unsigned char unkD8[0x8];           // D8
};
}

namespace {
// Struct_140b87fa0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is taken to be hkpLimitedHingeConstraintData::Atoms (confidence: medium), field names from there)
struct Struct_140b87fa0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char transforms_transformA[0xA0];          // 10  src: SHAPE (embedded object: address only)
    unsigned char angMotor_motor[0x8];           // B0  src: SHAPE (embedded object: address only)
    unsigned char angFriction[0x8];           // B8  src: SHAPE (embedded object: address only)
    unsigned char angFriction_maxFrictionTorque[0x4];           // C0  src: SHAPE (embedded object: address only)
    unsigned char angLimit[0x10];          // C4  src: SHAPE (embedded object: address only)
    unsigned char _2dAng[0x4];           // D4  src: SHAPE (embedded object: address only)
    unsigned char ballSocket[0x8];           // D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b87fa0_a1) == 0xE0, "Struct_140b87fa0_a1 layout");
}
extern "C" char* sub_140b87fa0(Struct_140b87fa0_a1* dst /* src: GUESS (high) */, const char* src /* src: GUESS (high) */) {
    memcpy(dst, src, 2);
    memcpy(&dst->transforms_transformA, (char*)&((Struct_140b87fa0_a2*)src)->unk10[0], 0xA0);
    memcpy(&dst->angMotor_motor, (char*)&((Struct_140b87fa0_a2*)src)->unkB0[0], 8);
    memcpy(&dst->angFriction, (char*)&((Struct_140b87fa0_a2*)src)->unkB8[0], 8);
    memcpy(&dst->angFriction_maxFrictionTorque, (char*)&((Struct_140b87fa0_a2*)src)->unkC0[0], 4);
    memcpy(&dst->angLimit, (char*)&((Struct_140b87fa0_a2*)src)->unkC4[0], 16);
    memcpy(&dst->_2dAng, (char*)&((Struct_140b87fa0_a2*)src)->unkD4[0], 4);
    memcpy(&dst->ballSocket, (char*)&((Struct_140b87fa0_a2*)src)->unkD8[0], 16);
    return (char*)dst;
}
