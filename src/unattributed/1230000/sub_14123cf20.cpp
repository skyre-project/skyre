// name: BSTArray<BSPathSmootherPOVLink,BSScrapArrayAllocator>::ConstructItems<BSPathSmootherPOVLink const &>  // src: FO4_PDB (??$ConstructItems@AEBUBSPathSmootherPOVLink@@@?$BSTArray@UBSPathSmootherPOVLink@@VBSScrapArrayAllocator@@@@AEAAXIIAEBUBSPathSmootherPOVLink@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 12.4, 6.8 above the next one)
// sub_14123cf20: fill n consecutive 0x60-byte elements of the array at arr (data pointer at arr+8), starting at index
// idx, with the field-wise copy of the record at src. Padding bytes of the record are not copied (retail copies
// field by field), so the destination keeps whatever it held there.
#include "types/Struct_14123d430.h"

namespace {
// Struct_14123cf20_unk08_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123cf20_unk08_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x58];
};
static_assert(sizeof(Struct_14123cf20_unk08_el) == 0x60, "Struct_14123cf20_unk08_el layout");
}

namespace {
// Struct_14123cf20_dstBytes: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14123cf20_dstBytes {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;           // 38
    unsigned short unk40;               // 40
    unsigned char _pad_42[0x6];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14123cf20_dstBytes) == 0x60, "Struct_14123cf20_dstBytes layout");
}

namespace {
// Struct_14123cf20_srcBytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14123cf20_srcBytes {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
    unsigned short unk18;               // 18
    unsigned char _pad_1A[0x6];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
    unsigned long long unk38;           // 38
    unsigned short unk40;               // 40
    unsigned char _pad_42[0x6];
    unsigned int unk48;  // 48
    unsigned char _pad_4C[0x4];
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned char _pad_5C[0x4];
};
static_assert(sizeof(Struct_14123cf20_srcBytes) == 0x60, "Struct_14123cf20_srcBytes layout");
}
extern "C" void sub_14123cf20(Struct_14123d430* array /* src: GUESS (medium) */, unsigned index /* src: GUESS (medium) */,
                              unsigned count /* src: GUESS (medium) */, Struct_14123cf20_srcBytes* src /* src: GUESS (high) */) {
    Struct_14123cf20_srcBytes* srcBytes = src;  // src: GUESS (low)
    Struct_14123cf20_dstBytes* dstBytes = (Struct_14123cf20_dstBytes*)((Struct_14123cf20_unk08_el*)array->unk08)[index].unk00;  // element data pointer at array+8 (src: GUESS (low))
    for (unsigned i = 0; i < count; ++i, ++dstBytes) {
        dstBytes->unk00 = srcBytes->unk00;
        dstBytes->unk04 = srcBytes->unk04;
        dstBytes->unk08 = srcBytes->unk08;
        dstBytes->unk0C = srcBytes->unk0C;
        dstBytes->unk10 = srcBytes->unk10;
        dstBytes->unk18 = srcBytes->unk18;
        dstBytes->unk20 = srcBytes->unk20;
        dstBytes->unk28 = srcBytes->unk28;
        dstBytes->unk2C = srcBytes->unk2C;
        dstBytes->unk30 = srcBytes->unk30;
        dstBytes->unk38 = srcBytes->unk38;
        dstBytes->unk40 = srcBytes->unk40;
        dstBytes->unk48 = srcBytes->unk48;
        dstBytes->unk50 = srcBytes->unk50;
        dstBytes->unk54 = srcBytes->unk54;
        dstBytes->unk58 = srcBytes->unk58;
    }
}
