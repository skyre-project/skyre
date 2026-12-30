// name: `anonymous namespace'::WriteBezierCurve  // src: FO4_PDB (?WriteBezierCurve@?A0x22d6a4a4@@YAXAEAVBSPathingStreamWrite@@AEBVBSBezierCurve@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 6.9 above the next one)
#include "types/PathingStreamSaveGame.h"

namespace {
// Struct_1412299b0_src: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1412299b0_src {
    void* points;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x14];
    unsigned int unk28;  // 28
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1412299b0_src) == 0x30, "Struct_1412299b0_src layout");
}
extern "C" long long sub_1412299b0(PathingStreamSaveGame* self /* src: GUESS (low) */, Struct_1412299b0_src* src /* src: GUESS (low) */) {
    // element count stored at +0x10 of the source object
    unsigned count = src->count;  // src: GUESS (medium)
    ((long long (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(self))->DoWrite_4)(self, count);
    if (count) {
        unsigned remaining = count;  // src: GUESS (medium)
        size_t offset = 0;  // src: GUESS (medium)
        do {
            // each element is three consecutive floats (x, y, z), 12 bytes
            char* data = (char*)src->points;  // src: GUESS (medium)
            ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(self))->DoWrite_1)(self, *(float*)(data + offset));
            ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(self))->DoWrite_1)(self, *(float*)(data + offset + 4));
            ((void (*)(void*, float))(*(PathingStreamSaveGame_vtbl**)(self))->DoWrite_1)(self, *(float*)(data + offset + 8));
            offset += 0xC;
            --remaining;
        } while (remaining);
    }
    // trailing value at +0x28 is written with the same vf4 writer
    return ((long long (*)(void*, unsigned))(*(PathingStreamSaveGame_vtbl**)(self))->DoWrite_4)(self, src->unk28);
}
