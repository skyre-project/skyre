// PathFollowerStateFollowPathToParameter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PathFollowerStateFollowPathToParameter.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with PathFollowerStateFollowPathToParameter.cpp.
#include "types/MovementAgentPathFollowerStandard.h"
#include "types/PathFollowerStateFollowPathToParameter.h"
// Opaque_1412461d0_extra: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1412461d0_extra;
namespace {
// Struct_1412461d0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412461d0_self {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    void* movementAgent;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    void* path;                         // 38  // src: FO4_PDB (confidence: medium) (PathFollowerStateUpdateData::spPath)
    float unk40;                        // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_1412461d0_self) == 0x48, "Struct_1412461d0_self layout");
}

// sub_1412461d0  name: PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection  // src: FO4_PDB (order: between 1412460e0 and 141246250; bytes partly alike, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 92, here 107)
// sub_1412461d0: if a1->+0x20 is set, test the vector (a1->+0x38 - a1->pos) via sub_141246250; return its bool result.
// static
bool PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection_1412461d0(void* self__p, void* extra__p, int unusedArg /* src: GUESS (low) */) {
    SKD_FN(1412461d0);
    Struct_1412461d0_self* self /* src: GUESS (medium) */ = (Struct_1412461d0_self*)self__p;
    Opaque_1412461d0_extra* extra /* src: GUESS (low) */ = (Opaque_1412461d0_extra*)extra__p;
    bool result = false;  // src: GUESS (high) default return when no target
    MovementAgentPathFollowerStandard* target = (MovementAgentPathFollowerStandard*)self->movementAgent;  // src: GUESS (medium)
    if (target) {
        float* targetPos = (float*)self->path;  // src: GUESS (medium)
        float delta[3];  // src: GUESS (medium) offset from self position to target
        delta[0] = targetPos[0] - self->x;
        delta[1] = targetPos[1] - self->y;
        delta[2] = targetPos[2] - self->z;
        // xmm2 argument is the float stored at self + 0x40
        if (PathFollowerStateFollowPathToParameter::ComputeCurrentPathDirection(target, delta, self->unk40, targetPos, (float*)extra))
            return true;
    }
    return result;
}
