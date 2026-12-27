// CombatBlackboardKeyBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/CombatBlackboardKeyBase.h
#include "types/CombatBlackboardKeyBase.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141944f40[];

// sub_140810f60  name: CombatBlackboardKeyBase::`scalar deleting destructor'  // src: LE_MAP (??_GCombatBlackboardKeyBase@@UAEPAXI@Z, matched by vtable slot 0x0 of CombatBlackboardKeyBase)
CombatBlackboardKeyBase* CombatBlackboardKeyBase::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140810f60);
    *(void**)this = CombatBlackboardKeyBase_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
