// name: hkbModifierUtils::activateIfNeeded  // src: GUESS (confidence: medium) (calls the node's Activate once and notes in the graph that the active nodes changed)
#include "mem_tag_vcall_ref_rwlock_guards.h"

namespace {
// Struct_140aef3c0_p1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aef3c0_p1 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
}

namespace {
// Struct_140aef3c0_p3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aef3c0_p3 {
    unsigned char _pad_0[0x70];
    int unk70;  // 70
    unsigned char _pad_74[0x14];
    char isActive;  // 88  src: GUESS (medium)
    unsigned char _pad_89[0x7];
};
static_assert(sizeof(Struct_140aef3c0_p3) == 0x90, "Struct_140aef3c0_p3 layout");
}
extern "C" void sub_140aef3c0(char** ctxRef /* src: GUESS (high) */, char* node /* src: GUESS (low) */, Struct_140aef3c0_p3* stateRec /* src: GUESS (high) */) {
    if (stateRec->isActive == 0) {
        ((void (*)(void*, void*))VSLOT(node, 0x20))(node, ctxRef);
        stateRec->isActive = 1;
        char* q = ((Struct_140aef3c0_p1*)(*ctxRef))->behaviorGraph;
        q[0x12e] = (0 < stateRec->unk70) | (q[0x12e] != 0);
    }
}
