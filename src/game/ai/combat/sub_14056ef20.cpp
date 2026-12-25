// name: CombatQuery_BuildRecordAndCheck  // src: GUESS (confidence: low) (packs two blocks' positional deltas into a 0x38-byte record, then passes it to sub_14056bca0; purpos)
// sub_14056ef20: builds a local 0x38-byte record from two transform blocks and calls sub_14056bca0 with it.
#include <string.h>
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14056ef20_blkA: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056ef20_blkA {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    float unk28;                        // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_14056ef20_blkA) == 0x38, "Struct_14056ef20_blkA layout");
}

extern "C" unsigned DAT_1432049b0;
extern "C" bool sub_14056bca0(void* rec, float* p);

extern "C" bool sub_14056ef20(Struct_14056ef20_blkA* blkA /* src: GUESS (low) */, float* blkB /* src: GUESS (low) */) {
    struct Blk {
        unsigned tag;  // src: GUESS (low) record tag copied from DAT_1432049b0
        float y;  // src: GUESS (low) copied from blkA+4
        char c[16];  // src: GUESS (low) 16 bytes copied from blkA+8
        char d[16];  // src: GUESS (low) 16 bytes copied from blkA+0x18
        float e;  // src: GUESS (low) copied from blkA+0x28
        float f;  // src: GUESS (low) z delta between the blocks
        float g;  // src: GUESS (low) delta of blkA+0x30 against blkB[0xC]
        float h;  // src: GUESS (low) delta of blkA+0x34 against blkB[0xD]
    } rec;  // src: GUESS (medium) local 0x38-byte record passed to sub_14056bca0
    float deltaZ = blkA->unk2C - blkB[0xB];  // src: GUESS (medium) z delta between the two blocks
    memcpy(rec.c, &blkA->unk08, 16);
    rec.tag = g_InitCollisionPairDispatchTable_index_5;
    rec.y = blkA->unk04;
    memcpy(rec.d, &blkA->unk18, 16);
    rec.e = blkA->unk28;
    rec.f = deltaZ;
    rec.g = blkA->unk30 - blkB[0xC];
    rec.h = blkA->unk34 - blkB[0xD];
    return sub_14056bca0(&rec, blkB + 1);
}
