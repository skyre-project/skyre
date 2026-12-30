// name: ShapeData::Accept  // src: GUESS (confidence: low) (visits six floats, a counted float-triple array, then a trailing unsigned via vtable calls on the vi)
// Visitor dispatch over float fields and triple array of an object; tail-calls final visitor method.
#include "types/PathingStreamSaveGame.h"

namespace {
// Struct_141248320_fields: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141248320_fields {
    float unk00;                        // 00
    float unk04;                        // 04
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    float unk14;                        // 14
    int capacity;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* points;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x70];
    unsigned int pointCount;  // 98  src: GUESS (medium)
    unsigned char _pad_9C[0x4];
    unsigned int unkA0;  // A0
    unsigned char _pad_A4[0x4];
};
static_assert(sizeof(Struct_141248320_fields) == 0xA8, "Struct_141248320_fields layout");
}
extern "C" long long sub_141248320(Struct_141248320_fields* self /* src: GUESS (low) */, PathingStreamSaveGame* visitor /* src: GUESS (medium) */) {
    Struct_141248320_fields* fields = self;  // src: GUESS (medium)
    PathingStreamSaveGame* vis = visitor;  // src: GUESS (medium)
    unsigned i;  // src: GUESS (high)
    // vtable slot 0x08 takes a float, slot 0x20 takes an unsigned count
    vis->DoWrite_1(fields->unk00);
    vis->DoWrite_1(fields->unk04);
    vis->DoWrite_1(fields->unk08);
    vis->DoWrite_1(fields->unk0C);
    vis->DoWrite_1(fields->unk10);
    vis->DoWrite_1(fields->unk14);
    vis->DoWrite_4(fields->pointCount);
    // Triple array is inline when the flag at +0x18 is negative, otherwise it is a heap pointer.
    for (i = 0; i < fields->pointCount; ++i) {
        float* triples = (fields->capacity < 0) ? (float*)&fields->points : (float*)fields->points;  // src: GUESS (medium)
        vis->DoWrite_1(triples[i * 3]);
        vis->DoWrite_1(triples[i * 3 + 1]);
        vis->DoWrite_1(triples[i * 3 + 2]);
    }
    return vis->DoWrite_4(fields->unkA0);
}
