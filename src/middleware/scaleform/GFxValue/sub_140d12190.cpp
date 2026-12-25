// name: GHashsetNodeEntry<GHashNode<GASString,GASMember>>::Clear  // src: GUESS (confidence: medium) (destroys the value, drops the name and marks the entry as empty (-2))
// sub_140d12190: release held ref at a1+8 (refcount +0x10), run helper on a1+0x10, set state to -2.
#include "types/Struct_140d12190.h"
#include "types/Struct_140d10e80.h"
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30

extern "C" void sub_140d12190(Struct_140d12190* a1) {
    GASValue_dtor((char*)&a1->unk10);
    Struct_140d10e80* v3 = a1->unk08;
    if ((*(unsigned int*)&v3->unk10)-- == 1)
        GASStringNode_ReleaseNode((Obj*)v3);
    *(long long*)&a1->unk00 = -2;
}
