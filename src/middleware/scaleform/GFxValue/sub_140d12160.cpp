// name: GHashsetNodeEntry<GHashNode<GASString,GASObject::Watchpoint>>::Clear  // src: GUESS (confidence: medium) (destroys the watchpoint, drops the name and marks the entry as empty (-2))
// Release helper: calls sub_140d11940 on the inline member at +0x10, drops the refcount at obj+0x10 (freeing on zero), sets state to -2.
#include "types/GASStringNode.h"

namespace {
// Struct_140d12160_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d12160_self {
    long long nextInChain;                    // 00  src: GUESS (medium)
    void* nameNode;                        // 08  src: GUESS (low)
    unsigned char watchpoint[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d12160_self) == 0x18, "Struct_140d12160_self layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char GASObject_Watchpoint_dtor(void* p);  // 140d11940

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d12160(Struct_140d12160_self* p) {
    Struct_140d12160_self* self = p;
    char result = GASObject_Watchpoint_dtor(&self->watchpoint);
    GASStringNode* nameNode = (GASStringNode*)self->nameNode;
    if (--nameNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)nameNode);
    self->nextInChain = -2;
    return result;
}
