// name: GHashsetNodeEntry<GHashNode<GASString,GASMember>>::Clear  // src: GUESS (confidence: medium) (destroys the value, drops the name and marks the entry as empty (-2))
// sub_140d12190: release held ref at a1+8 (refcount +0x10), run helper on a1+0x10, set state to -2.
#include "types/Struct_140d12190.h"
#include "types/Struct_140d10e80.h"
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_140d12190(Struct_140d12190* node /* src: GUESS (high) */) {
    GASValue_dtor((char*)&node->unk10);
    Struct_140d10e80* nameNode = node->name;
    if ((*(unsigned int*)&nameNode->unk10)-- == 1)
        GASStringNode_ReleaseNode((Obj*)nameNode);
    *(long long*)&node->nextInChain = -2;
}
