// name: CombatBehaviorTreeNode::FreeObjectBase  // src: GUESS (confidence: low) (frees pointer at self+8 via Teardown then sized delete 0x198; owner class is a guess)
// sub_1408af270: if (a1->p) { sub_140872c20(p); sized_delete(p, 0x198); }
#include "types/CombatTreeNodeObject.h"

namespace {
// Struct_1408af270_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1408af270_self {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1408af270_self) == 0x10, "Struct_1408af270_self layout");
}
extern "C" void CombatBehaviorThread_dtor(void* param_1);  // 140872c20
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void sub_1408af270(Struct_1408af270_self* self /* src: GUESS (medium) */) {
    CombatTreeNodeObject* objectBase = (CombatTreeNodeObject*)self->unk08;  // src: GUESS (medium)
    if (objectBase) {
        CombatBehaviorThread_dtor(objectBase);
        typedef void (*SizedFree)(void*, unsigned int);
        return ((SizedFree)operator_delete_sized)(objectBase, 0x198);
    }
}
