// name: hkpConstraintUtils::getConstraintMotors  // src: HAVOK_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.455, 3 matched callees agree; declared static hkResult hkpConstraintUtils::getConstraintMotors(hkpConstraintData const *,hkpConstraintMotor * &,hkpConstraintMotor * &,hkpConstraintMotor * &))
// sub_140bad2c0: hkpConstraint motor query; type 2 returns +0xd0, type 7 fetches motors, else logs error and returns 1.
#include "types/hkError.h"
#include "global_names.h"  // global names

namespace {
// Struct_140bad2c0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bad2c0_unk00 {
    unsigned char _pad_0[0x58];
    unsigned char unk58[0x8];  // 58  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140bad2c0_unk00) == 0x60, "Struct_140bad2c0_unk00 layout");
}

namespace {
// Struct_140bad2c0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bad2c0_self {
    Struct_140bad2c0_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0xC8];
    unsigned long long motor;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bad2c0_self) == 0xD8, "Struct_140bad2c0_self layout");
}
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* msg);  // 140aaf000
extern "C" unsigned long long hkpRagdollConstraintData_getTwistMotor(char* a);  // 140b657e0
extern "C" unsigned long long hkpRagdollConstraintData_getPlaneMotor(char* a);  // 140b65800
extern "C" unsigned long long hkpRagdollConstraintData_getConeMotor(char* a);  // 140b65830
extern "C" void* DAT_14325a898;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140bad2c0(Struct_140bad2c0_self* self, unsigned long long* motor0 /* name src: FO4_PDB */, unsigned long long* motor1 /* name src: FO4_PDB */, unsigned long long* motor2 /* name src: FO4_PDB */) {
    int v = (*(int (**)(void*))(self->vtbl)->unk58)(self);
    if (v == 2) {
        *motor0 = self->motor;
        *motor1 = 0;
        *motor2 = 0;
        return 0;
    }
    if (v != 7) {
        *motor2 = 0;
        *motor1 = 0;
        *motor0 = 0;
        void* errStream[4];
        char buf[512];
        hkErrStream_ctor(errStream, buf, 0x200);
        hkOstream_write_char_const((char*)errStream, "This type of constraint does not have motors");
        void** obj = (void**)hkSingleton_hkError_s_instance;
        ((hkError*)obj)->message(1, 0xABBAE233u, buf, "Constraint\\Bilateral\\hkpConstraintUtils.cpp", 0x107);
        hkOstream_dtor_aeed0(errStream);
        return 1;
    }
    *motor0 = hkpRagdollConstraintData_getTwistMotor((char*)self);
    *motor1 = hkpRagdollConstraintData_getPlaneMotor((char*)self);
    unsigned long long r = hkpRagdollConstraintData_getConeMotor((char*)self);
    *motor2 = r;
    return 0;
}
