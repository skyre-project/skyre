// hkaFootPlacementIkSolver__Setup: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaFootPlacementIkSolver__Setup.h
#include "types/hkaFootPlacementIkSolver__Setup.h"
#include <emmintrin.h>
#include "global_names.h"  // global names
namespace {
// Struct_140a9dc60_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a9dc60_record {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
    unsigned short unk0C;               // 0C
    unsigned char _pad_E[0x2];
    float unk10;  // 10
    unsigned char _pad_14[0xC];
    float unk20;  // 20
    unsigned char _pad_24[0xC];
    float unk30;  // 30
    unsigned char _pad_34[0xC];
    float unk40;  // 40
    unsigned char _pad_44[0xC];
    unsigned long long unk50;           // 50
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned char unk74;                // 74
    unsigned char _pad_75[0x3];
};
static_assert(sizeof(Struct_140a9dc60_record) == 0x78, "Struct_140a9dc60_record layout");
}
extern "C" char DAT_1419ba670[];

// sub_140a9dc60  name: hkaFootPlacementIkSolver::Setup::Setup  // src: FO4_PDB (order: between 140a91640 and 140a9ddf0; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 120, here 120)
// sub_140a9dc60: default-initialises a 0x78-byte record (four copies of the constant at DAT_1419ba670 at +0x10..+0x4f,
// word fields at +8/+0xa/+0xc = 0xffff, float tuning constants at +0x5c..+0x70). Returns the record.
char* hkaFootPlacementIkSolver__Setup::Setup() {
    SKD_FN(140a9dc60);
    Struct_140a9dc60_record* record /* src: GUESS (medium) */ = (Struct_140a9dc60_record*)this;
    record->unk08 = 0xffff;
    record->unk0A = 0xffff;
    record->unk0C = 0xffff;
    record->unk00 = 0;
    _mm_storeu_ps(&record->unk10, _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_storeu_ps(&record->unk20, _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_storeu_ps(&record->unk30, _mm_load_ps((const float*)kVec4_Zero_copy2));
    _mm_storeu_ps(&record->unk40, _mm_load_ps((const float*)kVec4_Zero_copy2));
    record->unk50 = 0;
    record->unk58 = 0;
    record->unk5C = 0x3f333333;
    record->unk60 = 0xbdcccccd;
    record->unk64 = 0xbf800000;
    record->unk68 = 0x3f800000;
    record->unk6C = 0x3f000000;
    record->unk70 = 0x3f4ccccd;
    record->unk74 = 0;
    return (char*)record;  // src: GUESS (low)
}
