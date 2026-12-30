// name: hkbModifierUtils::deactivateIfNeeded  // src: GUESS (confidence: medium) (calls the node's Deactivate once and notes in the graph that the active nodes changed)
// sub_140aef420: if ctx->flag88 set, call a2->vt[0x38](a2,a1), clear flag, OR-update a1->sub58->flag12e with ctx->int70>0; return 1.
#include "types/hkbNode.h"

namespace {
// Struct_140aef420_object: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aef420_object {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140aef420_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aef420_a3 {
    unsigned char _pad_0[0x70];
    int unk70;  // 70
    unsigned char _pad_74[0x14];
    char isActive;  // 88  src: GUESS (medium)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140aef420_a3) == 0x90, "Struct_140aef420_a3 layout");
}
extern "C" char sub_140aef420(void* object /* src: GUESS (low) */, hkbNode* node, Struct_140aef420_a3* stateRec /* src: GUESS (high) */) {
    if (!stateRec->isActive)
        return 0;
    node->Deactivate(object);
    stateRec->isActive = 0;
    char g = stateRec->unk70 > 0;
    char* p = ((Struct_140aef420_object*)(*(char**)object))->behaviorGraph;
    p[0x12e] = (p[0x12e] != 0) | g;
    return 1;
}
