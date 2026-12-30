// name: TESForm::InitFromSourceBlob  // src: GUESS (confidence: low) (takes id via BGSNumericIDIndex callee, zeroes fields, copies payloads from source offsets)
// sub_140620220: init record from source blob (callee id at +0, zeroed fields, copied qword/dword payloads)
#include "types/Struct_140620220.h"

namespace {
// Struct_140620220_srcBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140620220_srcBytes {
    unsigned char _pad_0[0x3];
    unsigned char unk03[0x8];           // 03  src: SHAPE (embedded object: address only)
    unsigned char unk0B[0x4];           // 0B  src: SHAPE (embedded object: address only)
    unsigned char unk0F[0x8];           // 0F  src: SHAPE (embedded object: address only)
    unsigned char unk17[0x1];           // 17  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140620220_srcBytes) == 0x18, "Struct_140620220_srcBytes layout");
}

namespace {
// Struct_140620220_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140620220_dst {
    unsigned int formId;                 // 00  src: GUESS (low)
    unsigned char unk04[0x8];           // 04
    unsigned char unk0C[0x8];           // 0C
    unsigned char unk14[0x8];           // 14
    unsigned int unk1C;                 // 1C
    unsigned long long unk20;           // 20
    unsigned int tailValue;                 // 28  src: GUESS (low)
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
};
static_assert(sizeof(Struct_140620220_dst) == 0x30, "Struct_140620220_dst layout");
}
extern "C" unsigned int BGSNumericIDIndex_func(void*);  // 140632cc0

extern "C" unsigned int sub_140620220(Struct_140620220_dst* record /* src: GUESS (medium) */, Struct_140620220* apReferenceLocationInitialData /* name src: FO4_PDB */) {
    Struct_140620220_dst* dst = record;  // src: GUESS (medium)
    Struct_140620220_srcBytes* srcBytes = (Struct_140620220_srcBytes*)apReferenceLocationInitialData;  // src: GUESS (medium)
    dst->formId = BGSNumericIDIndex_func(apReferenceLocationInitialData);
    // clear the id-adjacent fields before copying payloads
    (*(unsigned long long*)&dst->unk04) = 0;
    (*(unsigned long long*)&dst->unk0C) = 0;
    (*(unsigned long long*)&dst->unk14) = *(unsigned long long*)srcBytes->unk03;
    dst->unk1C = *(unsigned int*)srcBytes->unk0B;
    dst->unk20 = *(unsigned long long*)srcBytes->unk0F;
    unsigned int tailValue = *(unsigned int*)srcBytes->unk17;  // src: GUESS (low)
    dst->tailValue = tailValue;
    dst->unk2C = 0;
    return tailValue;  // src: GUESS (low)
}
