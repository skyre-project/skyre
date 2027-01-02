// name: Actor::GetInnerVector3  // src: GUESS (confidence: low) (copies 12 bytes from self->+0x10 sub-object at +0x124, returns non-null flag)
// sub_1407012f0 -- copies the 12 bytes at (self->+0x10)+0x124 into *out; returns whether the pointer was non-null.
#include "types/AIProcess.h"
#include "types/HighProcessData.h"

namespace {
struct Struct_1407012f0_inner;
}

namespace {
// Struct_1407012f0_out: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407012f0_out {
    long long unk00;                    // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1407012f0_out) == 0x10, "Struct_1407012f0_out layout");
}
extern "C" bool sub_1407012f0(AIProcess* self, Struct_1407012f0_out* out /* src: GUESS (medium) */) {
    HighProcessData* inner = self->high;  // src: GUESS (low)
    bool nonNull = inner != 0;  // src: GUESS (medium)
    if (inner) {
        out->unk00 = *(long long*)&inner->currentMovementType.directional;
        out->unk08 = (*(unsigned int*)&inner->currentMovementType.rotationSpeed);
    }
    return nonNull;  // src: GUESS (low)
}
