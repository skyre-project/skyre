// name: hkpCharacterProxyInit  // src: GUESS (confidence: low) (zeroes 0xF8-byte struct, sets 0x80000000 hkArray capacity flags, default float constants, returns th)
// sub_1410eb6e0: initializes a 0xF8-byte Havok struct (scalar fields + embedded hkArray members)
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1410eb6e0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1410eb6e0_a1 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned short unk0C;               // 0C
    unsigned char _pad_E[0x2];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned long long unk18;           // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned long long unk28;           // 28
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned long long unk38;           // 38
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned long long unk48;           // 48
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned char _pad_90[0xC];
    unsigned int unk9C;                 // 9C
    unsigned long long unkA0;           // A0
    unsigned int unkA8;                 // A8
    unsigned int unkAC;                 // AC
    unsigned long long unkB0;           // B0
    unsigned int unkB8;                 // B8
    unsigned int unkBC;                 // BC
    unsigned long long unkC0;           // C0
    unsigned int unkC8;                 // C8
    unsigned int unkCC;                 // CC
    unsigned char unkD0;                // D0
    unsigned char _pad_D1[0x7];
    unsigned long long unkD8;           // D8
    unsigned int unkE0;                 // E0
    unsigned int unkE4;                 // E4
    unsigned long long unkE8;           // E8
    unsigned int unkF0;                 // F0
    unsigned int unkF4;                 // F4
};
static_assert(sizeof(Struct_1410eb6e0_a1) == 0xF8, "Struct_1410eb6e0_a1 layout");
}

extern "C" void* sub_1410eb6e0(Struct_1410eb6e0_a1* solverDefaults /* src: GUESS (low) */) {
    solverDefaults->unk04 = 0x3ECCCCCDu;
    solverDefaults->unk08 = 1u;
    solverDefaults->unk0C = 0x100u;
    solverDefaults->unk10 = 0x38D1B717u;
    solverDefaults->unk14 = 0x3A83126Fu;
    solverDefaults->unk18 = 0;
    solverDefaults->unk20 = 0;
    solverDefaults->unk24 = 0x80000000u;
    solverDefaults->unk28 = 0;
    solverDefaults->unk30 = 0;
    solverDefaults->unk34 = 0x80000000u;
    solverDefaults->unk38 = 0;
    solverDefaults->unk40 = 0;
    solverDefaults->unk44 = 0x80000000u;
    solverDefaults->unk48 = 0;
    solverDefaults->unk50 = 0;
    solverDefaults->unk54 = 0x80000000u;
    solverDefaults->unk58 = 0;
    solverDefaults->unk60 = 0;
    _ReadWriteBarrier();
    solverDefaults->unk68 = 0;
    solverDefaults->unk70 = 0;
    _ReadWriteBarrier();
    solverDefaults->unk78 = 0;
    solverDefaults->unk80 = 0;
    solverDefaults->unk9C = 0;
    solverDefaults->unk88 = 0x800000ull;
    solverDefaults->unkA0 = 0;
    solverDefaults->unkA8 = 0;
    solverDefaults->unkAC = 0x80000000u;
    solverDefaults->unkB0 = 0;
    solverDefaults->unkB8 = 0;
    solverDefaults->unkBC = 0x80000000u;
    solverDefaults->unkC0 = 0;
    solverDefaults->unkC8 = 0;
    solverDefaults->unkCC = 0x80000000u;
    solverDefaults->unkD0 = 0;
    solverDefaults->unkD8 = 0;
    solverDefaults->unkE0 = 0;
    solverDefaults->unkE4 = 0x80000000u;
    solverDefaults->unkE8 = 0;
    solverDefaults->unkF0 = 0;
    solverDefaults->unkF4 = 0x80000000u;
    return solverDefaults;
}
