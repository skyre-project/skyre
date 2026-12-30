// name: hkpRagdollConstraintData::Atoms::Atoms  // src: GUESS (confidence: medium) (sets the atom types and default values of a ragdoll constraint; the constructor calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b65a60: in-place init of a fixed-layout object; loads float const, calls sub_140aa4190 on sub-object at +0x14C, returns this.
#include "global_names.h"  // global names

namespace {
// Struct_140b65a60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b65a60_a1 {
    unsigned short transformsType;  // 00  src: GUESS (low)
    unsigned char _pad_2[0x8E];
    unsigned short stabilizationType;               // 90  src: GUESS (low)
    unsigned char isStabilizationEnabled;                // 92  src: GUESS (low)
    unsigned char _pad_93[0x1];
    unsigned int maxLinearImpulse;  // 94  src: GUESS (low)
    unsigned char _pad_98[0x8];
    unsigned short motorsType;               // A0  src: GUESS (low)
    unsigned char areMotorsEnabled;                // A2  src: GUESS (low)
    unsigned char _pad_A3[0x1];
    unsigned int unkA4;  // A4
    unsigned char _pad_A8[0x58];
    unsigned short angFrictionType;              // 100  src: GUESS (low)
    unsigned char isAngFrictionEnabled;               // 102  src: GUESS (low)
    unsigned char _pad_103[0x1];
    unsigned char unk104;  // 104
    unsigned char _pad_105[0x7];
    unsigned short twistLimitType;              // 10C  src: GUESS (low)
    unsigned char isTwistLimitEnabled;               // 10E  src: GUESS (low)
    unsigned char _pad_10F[0x11];
    unsigned short coneLimitType;              // 120  src: GUESS (low)
    unsigned char isConeLimitEnabled;               // 122  src: GUESS (low)
    unsigned char _pad_123[0x3];
    unsigned char unk126;  // 126
    unsigned char _pad_127[0xD];
    unsigned short planesLimitType;              // 134  src: GUESS (low)
    unsigned char isPlanesLimitEnabled;               // 136  src: GUESS (low)
    unsigned char _pad_137[0x3];
    unsigned char unk13A;  // 13A
    unsigned char _pad_13B[0xD];
    unsigned int ballSocketType;                // 148  src: GUESS (low)
    unsigned char stabilizationFactor[0x4];          // 14C  src: SHAPE (embedded object: address only); name src: GUESS (low)
    long long maxImpulse;                   // 150  src: GUESS (low)
};
static_assert(sizeof(Struct_140b65a60_a1) == 0x158, "Struct_140b65a60_a1 layout");
}
extern "C" float DAT_141b5be28;
extern "C" void QuantizeFloatToByte(void* sub, void* v);  // 140aa4190

extern "C" void* sub_140b65a60(Struct_140b65a60_a1* rcx) {
    Struct_140b65a60_a1* atoms = rcx;
    float tauFactor = kFloat_1_copy10;
    atoms->transformsType = 2;
    atoms->stabilizationType = 0x17;
    atoms->isStabilizationEnabled = 0;
    atoms->maxLinearImpulse = 0x5F7FFFF0;
    atoms->motorsType = 0x13;
    atoms->areMotorsEnabled = 1;
    atoms->unkA4 = 0;
    atoms->angFrictionType = 0x11;
    atoms->isAngFrictionEnabled = 1;
    atoms->unk104 = 1;
    atoms->twistLimitType = 0xF;
    atoms->isTwistLimitEnabled = 1;
    atoms->coneLimitType = 0x10;
    atoms->isConeLimitEnabled = 1;
    atoms->unk126 = 0;
    atoms->planesLimitType = 0x10;
    atoms->isPlanesLimitEnabled = 1;
    atoms->unk13A = 0;
    atoms->ballSocketType = 0x10005;
    QuantizeFloatToByte(&atoms->stabilizationFactor, &tauFactor);
    atoms->maxImpulse = 0x7F7FFFEE;
    return atoms;
}
