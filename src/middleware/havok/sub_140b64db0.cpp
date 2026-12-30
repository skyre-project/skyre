// name: hkpLimitedHingeConstraintData::Atoms::Atoms  // src: GUESS (confidence: medium) (sets the atom types and default values of a limited hinge constraint; the constructor calls it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b64db0: initialise a 0xE8-byte record at a1 (header fields, sub-object at +0xDC, trailing float at +0xE0); returns a1.
#include <stdint.h>

namespace {
// Struct_140b64db0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b64db0_p {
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
    unsigned char _pad_A8[0x10];
    unsigned short unkB8;               // B8
    unsigned char unkBA;                // BA
    unsigned char _pad_BB[0x1];
    unsigned char unkBC;  // BC
    unsigned char _pad_BD[0x7];
    unsigned short unkC4;               // C4
    unsigned char unkC6;                // C6
    unsigned char _pad_C7[0xD];
    unsigned short unkD4;  // D4
    unsigned char _pad_D6[0x2];
    unsigned int unkD8;                 // D8
    unsigned char tauFactor[0x4];           // DC  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unkE0;           // E0
};
static_assert(sizeof(Struct_140b64db0_p) == 0xE8, "Struct_140b64db0_p layout");
}

extern "C" void QuantizeFloatToByte(void* self, float* v);  // 140aa4190

extern "C" void* sub_140b64db0(Struct_140b64db0_p* self) {
    Struct_140b64db0_p* p = self;
    float tauFactor = 1.0f;
    p->unk00 = 2;
    p->unk90 = 0x17;
    p->unk92 = 0;
    p->unk94 = 0x5F7FFFF0;
    p->unkA0 = 0x12;
    p->unkA2 = 1;
    p->unkA4 = 0;
    p->unkB8 = 0x11;
    p->unkBA = 1;
    p->unkBC = 1;
    p->unkC4 = 0xE;
    p->unkC6 = 1;
    p->unkD4 = 0xC;
    p->unkD8 = 0x10005;
    QuantizeFloatToByte(&p->tauFactor, &tauFactor);
    p->unkE0 = 0x7F7FFFEE;
    return self;
}
