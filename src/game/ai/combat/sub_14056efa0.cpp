// name: ProcessOffsetRecordForCell  // src: GUESS (confidence: low) (copies a record into a local frame, subtracts offs[0xA..0xC] from position fields, then passes it to)
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_14056efa0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056efa0_record {
    unsigned char _pad_0[0x4];
    float unk04;                        // 04
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    unsigned char unk18[0x10];          // 18  src: SHAPE (embedded object: address only)
    int unk28;                          // 28
    float unk2C;                        // 2C
    float unk30;                        // 30
    float unk34;                        // 34
};
static_assert(sizeof(Struct_14056efa0_record) == 0x38, "Struct_14056efa0_record layout");
}

extern "C" bool sub_14056ba40(void* rec, void* p);
extern "C" int DAT_1432049b0;

namespace {
struct Frame {
    int tag;
    float y;
    unsigned char pos[16];
    unsigned char rot[16];
    int d;
    float e;
    float f;
    float g;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056efa0(Struct_14056efa0_record* record /* src: GUESS (medium) */, float* offsets /* src: GUESS (low) */) {
    Frame frame;  // src: GUESS (low) -- local record handed to sub_14056ba40
    frame.e = record->unk2C - offsets[0xA];
    memcpy(frame.pos, &record->unk08, 16);
    frame.tag = g_InitCollisionPairDispatchTable_index_5;
    memcpy(frame.rot, &record->unk18, 16);
    frame.y = record->unk04;
    frame.d = record->unk28;
    frame.f = record->unk30 - offsets[0xB];
    frame.g = record->unk34 - offsets[0xC];
    return (unsigned int)(bool)(sub_14056ba40(&frame, offsets + 1));
}
