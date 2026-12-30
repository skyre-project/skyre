// name: BShkbAnimationGraph::GetGraphVariableInt  // src: GUESS (confidence: medium) (GetGraphVariableIntCached with the graph's own caches at +0x20 and +0x28; Actor::GetGraphVariableImpl2 calls it)
// sub_140bec170: forwarding thunk to sub_140bec260(a2, a3, a1, a1+0x28, a1+0x20)
#include "types/GraphVariableKey.h"

namespace {
// Struct_140bec170_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bec170_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char pendingRegisters[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbAnimationGraph)
};
static_assert(sizeof(Struct_140bec170_self) == 0x30, "Struct_140bec170_self layout");
}

// Opaque_140bec170_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140bec170_target;
extern "C" bool BShkbAnimationGraph_GetGraphVariableIntCached(void*, void*, void*, void*, void*);  // 140bec260

// Forwards the two caller pointers, with self's embedded fields at +0x28 and +0x20.
extern "C" bool sub_140bec170(Struct_140bec170_self* self /* src: GUESS (high) */, GraphVariableKey* other /* src: GUESS (low) */, Opaque_140bec170_target* target /* src: GUESS (low) */) {  // other/target are pointers (full 64-bit moves)
    // Forwards to BShkbAnimationGraph::GetGraphVariableIntCached (sub_140bec260) with the arguments reordered.
    return BShkbAnimationGraph_GetGraphVariableIntCached(other, target, self, &self->pendingRegisters, &self->unk20);
}
