// name: CombatTargetFilter_Callback  // src: GUESS (confidence: low) (builds a distance block from state and target deltas, then passes it to a predicate)
// sub_14056f350: build {tag, a1 fields, a2 deltas, squared dist, last} on stack and call sub_14056cbd0.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14056f350_state: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056f350_state {
    unsigned char _pad_0[0x8];
    float unk08;                        // 08
    float boundRadius;                        // 0C  src: GUESS (low)
    float unk10;                        // 10
    int unk14;                          // 14
    float centerX;                        // 18  src: GUESS (medium)
    float centerY;                        // 1C  src: GUESS (medium)
    float centerZ;                        // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_14056f350_state) == 0x28, "Struct_14056f350_state layout");
}

extern "C" unsigned int DAT_1432049a4;
extern "C" bool CombatMathUtilities_CheckIntersection(void* blk, float* p);  // 14056cbd0

namespace {
struct Blk {
    unsigned int tag;
    float f1;
    float f2;
    float f3;
    float dx;
    float dy;
    float dz;
    float d2;
    int last;
};

}  // namespace
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned int sub_14056f350(Struct_14056f350_state* state /* src: GUESS (low) */, float* target /* src: GUESS (low) */) {
    Blk b;  // src: GUESS (medium) (block passed to the predicate)
    float dx = state->centerX - target[0xB];  // src: GUESS (medium) (delta of position fields)
    float dy = state->centerY - target[0xC];  // src: GUESS (medium) (delta of position fields)
    float dz = state->centerZ - target[0xD];  // src: GUESS (medium) (delta of position fields)
    float boundRadius = state->boundRadius;  // src: GUESS (low) (copied field)
    b.dy = dy;
    b.tag = g_InitCollisionPairDispatchTable_index_2;
    b.f1 = state->unk08;
    b.f3 = state->unk10;
    b.f2 = boundRadius;
    b.last = state->unk14;
    b.dx = dx;
    b.dz = dz;
    b.d2 = (float)((float)(dy * dy) + (float)(dx * dx)) + (float)(dz * dz);
    return (unsigned int)(bool)(CombatMathUtilities_CheckIntersection(&b, target + 1));
}
