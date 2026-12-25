// name: CombatTargetSearch::VisitCandidate  // src: GUESS (confidence: low) (builds a record with squared distance from obj position to target, then passes it to a callee and re)
// sub_14056f2b0: builds a 9-field record (tag, 3 coords, dx/dy/dz, squared distance, int) and calls sub_14056c160 with it.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14056f2b0_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14056f2b0_obj {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float unk0C;                        // 0C
    float unk10;                        // 10
    int unk14;                          // 14
    float unk18;                        // 18
    float unk1C;                        // 1C
    float unk20;                        // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14056f2b0_obj) == 0x28, "Struct_14056f2b0_obj layout");
}

extern "C" unsigned DAT_1432049a4;
extern "C" bool TestConvexShapesOverlap(void* rec, float* p);  // 14056c160

namespace {
struct Rec {
    unsigned tag;
    float f1;
    float f2;
    float f3;
    float dx;
    float dy;
    float dz;
    float dist;
    int i;
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056f2b0(Struct_14056f2b0_obj* objPtr /* src: GUESS (low) */, float* target /* src: GUESS (medium) */) {
    Struct_14056f2b0_obj* obj = objPtr;  // src: GUESS (low)
    Rec rec;  // src: GUESS (medium)
    float f1v = obj->unk08;  // src: GUESS (medium)
    float dx = obj->unk18 - target[0xA];  // src: GUESS (medium)
    float dy = obj->unk1C - target[0xB];  // src: GUESS (medium)
    float dz = obj->unk20 - target[0xC];  // src: GUESS (medium)
    float f2v = obj->unk0C;  // src: GUESS (medium)
    float f3v = obj->unk10;  // src: GUESS (medium)
    int iv = obj->unk14;  // src: GUESS (medium)
    rec.tag = g_InitCollisionPairDispatchTable_index_2;
    rec.f1 = f1v;
    rec.dx = dx;
    rec.dy = dy;
    rec.dz = dz;
    rec.f2 = f2v;
    rec.f3 = f3v;
    rec.i = iv;
    // squared distance from obj position to target position
    rec.dist = (float)((float)(dy * dy) + (float)(dx * dx)) + (float)(dz * dz);
    return (unsigned int)(bool)(TestConvexShapesOverlap(&rec, target + 1));
}
