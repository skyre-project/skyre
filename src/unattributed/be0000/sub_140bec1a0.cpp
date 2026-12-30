// name: ResolveGraphVariableBinding  // src: GUESS (confidence: low) (thin wrapper forwarding self and two self offsets to sub_140bec3d0; sole caller is GetGraphVariableI)
// sub_140bec1a0: forwards (a2, a3, a1, a1+0x28, a1+0x20) to sub_140bec3d0 and returns its result.
#include "types/GraphVariableKey.h"

namespace {
// Struct_140bec1a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bec1a0_self {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned char pendingRegisters[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BShkbAnimationGraph)
};
static_assert(sizeof(Struct_140bec1a0_self) == 0x30, "Struct_140bec1a0_self layout");
}
extern "C" bool BShkbAnimationGraph_GetCachedGraphVariableFloat(GraphVariableKey*, unsigned int*, void*, char*, char*);  // 140bec3d0

extern "C" bool sub_140bec1a0(Struct_140bec1a0_self* self /* src: GUESS (low) */, GraphVariableKey* outValue /* src: GUESS (low) */, long long outId /* src: GUESS (low) */) {
    // Both out-pointers are passed through unchanged; the +0x20/+0x28 fields of self are the lookup tables.
    return BShkbAnimationGraph_GetCachedGraphVariableFloat(outValue, (unsigned int*)outId, self, (char*)&self->pendingRegisters, (char*)&self->unk20);
}
