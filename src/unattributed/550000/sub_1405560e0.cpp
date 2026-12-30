// name: ApplyStateToTarget  // src: GUESS (confidence: low) (if target object is non-null, virtual slot +0x50 is called with state byte, then state flag set to 1)
// sub_1405560e0: if (*a2) { vcall[+0x50](*a2, (u8)a1[1]); a1[0] = 1; } return 1;
#include "types/BShkbAnimationGraph.h"

namespace {
// Struct_1405560e0_target: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405560e0_target {
    void* animationGraph;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405560e0_target) == 0x8, "Struct_1405560e0_target layout");
}

namespace {
// Struct_1405560e0_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1405560e0_state {
    char isHandled;                         // 00  src: GUESS (medium)
    char syncOnUpdate;                         // 01  src: GUESS (medium)
    unsigned char _pad_2[0x6];
};
static_assert(sizeof(Struct_1405560e0_state) == 0x8, "Struct_1405560e0_state layout");
}
extern "C" int sub_1405560e0(Struct_1405560e0_state* state /* src: GUESS (low) */, Struct_1405560e0_target* target /* src: GUESS (low) */) {
    BShkbAnimationGraph* obj = (BShkbAnimationGraph*)target->animationGraph;  // src: GUESS (medium) (object loaded from *target) [retyped obj -> BShkbAnimationGraph: GUESS (confidence: medium), read off the code]
    if (obj) {
        ((void (*)(void*, unsigned char))(*(BShkbAnimationGraph_vtbl**)obj)->ToggleSyncOnUpdate)(obj, state->syncOnUpdate);
        state->isHandled = 1;
    }
    return 1;
}
