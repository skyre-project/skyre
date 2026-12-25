// name: hkpRagdollConstraintData::Atoms::Atoms  // src: GUESS (confidence: medium) (sets the atom types and default values of a ragdoll constraint; the constructor calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b65a60: in-place init of a fixed-layout object; loads float const, calls sub_140aa4190 on sub-object at +0x14C, returns this.
#include "global_names.h"  // global names

namespace {
// Struct_140b65a60_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b65a60_a1 {
    unsigned short unk00;  // 00
    unsigned char _pad_2[0x8E];
    unsigned short unk90;               // 90
    unsigned char unk92;                // 92
    unsigned char _pad_93[0x1];
    unsigned int unk94;  // 94
    unsigned char _pad_98[0x8];
    unsigned short unkA0;               // A0
    unsigned char unkA2;                // A2
    unsigned char _pad_A3[0x1];
    unsigned int unkA4;  // A4
    unsigned char _pad_A8[0x58];
    unsigned short unk100;              // 100
    unsigned char unk102;               // 102
    unsigned char _pad_103[0x1];
    unsigned char unk104;  // 104
    unsigned char _pad_105[0x7];
    unsigned short unk10C;              // 10C
    unsigned char unk10E;               // 10E
    unsigned char _pad_10F[0x11];
    unsigned short unk120;              // 120
    unsigned char unk122;               // 122
    unsigned char _pad_123[0x3];
    unsigned char unk126;  // 126
    unsigned char _pad_127[0xD];
    unsigned short unk134;              // 134
    unsigned char unk136;               // 136
    unsigned char _pad_137[0x3];
    unsigned char unk13A;  // 13A
    unsigned char _pad_13B[0xD];
    unsigned int unk148;                // 148
    unsigned char unk14C[0x4];          // 14C  src: SHAPE (embedded object: address only)
    long long unk150;                   // 150
};
static_assert(sizeof(Struct_140b65a60_a1) == 0x158, "Struct_140b65a60_a1 layout");
}
extern "C" float DAT_141b5be28;
extern "C" void QuantizeFloatToByte(void* sub, void* v);  // 140aa4190

extern "C" void* sub_140b65a60(Struct_140b65a60_a1* rcx) {
    Struct_140b65a60_a1* atoms = rcx;
    float tauFactor = kFloat_1_copy10;
    atoms->unk00 = 2;
    atoms->unk90 = 0x17;
    atoms->unk92 = 0;
    atoms->unk94 = 0x5F7FFFF0;
    atoms->unkA0 = 0x13;
    atoms->unkA2 = 1;
    atoms->unkA4 = 0;
    atoms->unk100 = 0x11;
    atoms->unk102 = 1;
    atoms->unk104 = 1;
    atoms->unk10C = 0xF;
    atoms->unk10E = 1;
    atoms->unk120 = 0x10;
    atoms->unk122 = 1;
    atoms->unk126 = 0;
    atoms->unk134 = 0x10;
    atoms->unk136 = 1;
    atoms->unk13A = 0;
    atoms->unk148 = 0x10005;
    QuantizeFloatToByte(&atoms->unk14C, &tauFactor);
    atoms->unk150 = 0x7F7FFFEE;
    return atoms;
}
