// name: CombatQuery_BuildRecordAndCheck  // src: GUESS (confidence: low) (packs two blocks' positional deltas into a 0x38-byte record, then passes it to sub_14056bca0; purpos)
// sub_14056ef20: builds a local 0x38-byte record from two transform blocks and calls sub_14056bca0 with it.
#include <windows.h>
#include "global_names.h"  // global names
extern "C" unsigned DAT_1432049b0;

namespace {
// two 8-byte words, copied as a unit
struct Block_14056ef20 {
    unsigned long long lo;
    unsigned long long hi;
};

// Struct_14056ef20_blkA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056ef20_blkA {
    unsigned char _pad_0[0x4];
    unsigned int unk04;                 // 04
    Block_14056ef20 unk08;              // 08  src: SHAPE (embedded object: address only)
    Block_14056ef20 unk18;              // 18  src: SHAPE (embedded object: address only)
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_14056ef20_blkA) == 0x38, "Struct_14056ef20_blkA layout");

// the 0x38-byte record handed to sub_14056bca0; same layout as the record the callee reads
struct Record_14056ef20 {
    unsigned tag;  // src: GUESS (low) record tag copied from DAT_1432049b0
    unsigned int y;  // src: GUESS (low) bits copied from blkA+4
    Block_14056ef20 c;  // src: GUESS (low) 16 bytes copied from blkA+8
    Block_14056ef20 d;  // src: GUESS (low) 16 bytes copied from blkA+0x18
    float e;  // src: GUESS (low) copied from blkA+0x28
    float f;  // src: GUESS (low) z delta between the blocks
    float g;  // src: GUESS (low) delta of blkA+0x30 against blkB[0xC]
    float h;  // src: GUESS (low) delta of blkA+0x34 against blkB[0xD]
};
static_assert(sizeof(Record_14056ef20) == 0x38, "Record_14056ef20 layout");

// copies blkA into rec in the callee's field order, then places the position relative to origin
void PlaceRelative_14056ef20(Record_14056ef20& rec, const Struct_14056ef20_blkA& blkA, const float* origin) {
    rec.c = blkA.unk08;
    rec.tag = DAT_1432049b0;
    rec.d = blkA.unk18;
    rec.y = blkA.unk04;
    rec.e = blkA.unk28;
    rec.f = blkA.unk2C - origin[0];
    rec.g = blkA.unk30 - origin[1];
    rec.h = blkA.unk34 - origin[2];
}
}

extern "C" void sub_14056bca0(void* rec, float* p);

// body: MUDCRAB (unmapped/support/Shape56ef20.cpp)
extern "C" void sub_14056ef20(Struct_14056ef20_blkA* blkA /* src: GUESS (low) */, float* blkB /* src: GUESS (low) */) {
    Record_14056ef20 rec;  // src: GUESS (medium) local 0x38-byte record passed to sub_14056bca0
    PlaceRelative_14056ef20(rec, *blkA, blkB + 0xB);
    sub_14056bca0(&rec, blkB + 1);
}
