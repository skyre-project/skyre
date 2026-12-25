// name: hkaDetectRagdollPenetration_ResetBoneStates  // src: GUESS (confidence: medium) (sets the state of all bones to 1 and clears a flag; the ragdoll penetration utility calls it before it starts again)
// sub_1410c59f0: fill int array at +0x30 (count at +0x38) with 1 and clear flag at +0x40
#include <stdint.h>

namespace {
struct Obj1410c59f0 {
    char pad0[0x30];
    int* data;
    int count;
    int pad3C;
    char flag40;
};
}  // namespace

extern "C" void sub_1410c59f0(Obj1410c59f0* self) {
    for (int i = 0; i < self->count; ++i) {
        self->data[i] = 1;
    }
    self->flag40 = 0;
}
