// DecalData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DecalData.h
#include "types/DecalData.h"
#include <stdint.h>
#include "types/TESFile.h"
#include <intrin.h>
namespace {
// Struct_14032dff0_fields: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14032dff0_fields {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned short unk1C;               // 1C
    unsigned char _pad_1E[0x2];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14032dff0_fields) == 0x28, "Struct_14032dff0_fields layout");
}
namespace {
// Struct_14032e070_dst: the fields this code uses; src: SHAPE (16 accesses, class not known)
struct Struct_14032e070_dst {
    unsigned int unk00;                 // 00
    unsigned int unk04;                 // 04
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
    unsigned int unk20;  // 20
};
static_assert(sizeof(Struct_14032e070_dst) == 0x24, "Struct_14032e070_dst layout");
}

// sub_14032dff0  name: DecalData::DecalData  // src: FO4_PDB (??0DecalData@@QEAA@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 8.5 above the next one)
// sub_14032dff0: default-initializes a 0x24-byte parameter block.
void* DecalData::Construct_14032dff0() {
    SKD_FN(14032dff0);
    Struct_14032dff0_fields* paramBlock /* src: GUESS (medium) */ = (Struct_14032dff0_fields*)this;
    // Float fields are stored as raw bit patterns: 0x41000000 = 8.0f, 0x42000000 = 32.0f,
    // 0x3F800000 = 1.0f, 0x40800000 = 4.0f.
    Struct_14032dff0_fields* fields = paramBlock;  // src: GUESS (medium)
    fields->unk08 = 0x41000000u;
    fields->unk0C = 0x42000000u;
    fields->unk00 = 0x41000000u;
    fields->unk04 = 0x42000000u;
    fields->unk1C = 4u;
    fields->unk18 = 0x3F800000u;
    fields->unk10 = 0x42000000u;
    fields->unk14 = 0x40800000u;
    fields->unk20 = 0xFFFFFFFFu;
    return paramBlock;  // src: GUESS (low)
}

// sub_14032e070  name: DecalData::Load  // src: LE_MAP (?Load@DecalData@@QAEXPAVTESFile@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.9, gap 13.8)
char DecalData::Load(TESFile* file /* src: GUESS (medium) */) {
    SKD_FN(14032e070);
    Struct_14032e070_dst* dst /* src: GUESS (medium) */ = (Struct_14032e070_dst*)this;
    // Read the 0x24-byte header from the file into dst.
    unsigned result = (unsigned char)file->ReadData(dst, 0x24);  // src: GUESS (medium)
    // Byte-swap the 9 dwords read from the file when the flag at +0x2E9 is set.
    if (*((char*)&file->isBigEndian)) {
        dst->unk00 = _byteswap_ulong(*(unsigned*)dst);
        dst->unk04 = _byteswap_ulong(dst->unk04);
        dst->unk08 = _byteswap_ulong(dst->unk08);
        dst->unk0C = _byteswap_ulong(dst->unk0C);
        dst->unk18 = _byteswap_ulong(dst->unk18);
        dst->unk10 = _byteswap_ulong(dst->unk10);
        dst->unk14 = _byteswap_ulong(dst->unk14);
        result = _byteswap_ulong(dst->unk20);
        dst->unk20 = result;
    }
    return result;
}
