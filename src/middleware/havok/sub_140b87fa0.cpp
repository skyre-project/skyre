// name: hkpLimitedHingeConstraintData::Atoms::operator=  // src: GUESS (confidence: medium) (copies the 0xE8 bytes of atoms member by member)
// sub_140b87fa0: copy a 0xE8-byte record from a2 to a1 (field-wise as retail), returns a1.
#include <string.h>

namespace {
// Struct_140b87fa0_a2: the fields this code uses; src: SHAPE (7 accesses, class not known)
struct Struct_140b87fa0_a2 {
    unsigned char _pad_0[0x10];
    unsigned char transforms[0xA0];          // 10  src: GUESS (medium)
    unsigned char angMotor[0x8];           // B0  src: GUESS (medium)
    unsigned char angFriction[0x8];           // B8  src: GUESS (medium)
    unsigned char maxFrictionTorque[0x4];           // C0  src: GUESS (medium)
    unsigned char angLimit[0x10];          // C4  src: GUESS (medium)
    unsigned char planeAngular[0x4];           // D4  src: GUESS (low)
    unsigned char ballSocket[0x8];           // D8  src: GUESS (medium)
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
    memcpy(&dst->transforms_transformA, (char*)&((Struct_140b87fa0_a2*)src)->transforms[0], 0xA0);
    memcpy(&dst->angMotor_motor, (char*)&((Struct_140b87fa0_a2*)src)->angMotor[0], 8);
    memcpy(&dst->angFriction, (char*)&((Struct_140b87fa0_a2*)src)->angFriction[0], 8);
    memcpy(&dst->angFriction_maxFrictionTorque, (char*)&((Struct_140b87fa0_a2*)src)->maxFrictionTorque[0], 4);
    memcpy(&dst->angLimit, (char*)&((Struct_140b87fa0_a2*)src)->angLimit[0], 16);
    memcpy(&dst->_2dAng, (char*)&((Struct_140b87fa0_a2*)src)->planeAngular[0], 4);
    memcpy(&dst->ballSocket, (char*)&((Struct_140b87fa0_a2*)src)->ballSocket[0], 16);
    return (char*)dst;
}
