// BSScript__IObjectHandlePolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IObjectHandlePolicy.h
#include "types/BSScript__IObjectHandlePolicy.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141990d88[];

// sub_1409f0870  name: BSScript::IObjectHandlePolicy::`scalar deleting destructor'  // src: LE_MAP (??_GIObjectHandlePolicy@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::IObjectHandlePolicy)
// sub_1409f0870: BSScript::IObjectHandlePolicy scalar deleting dtor (sets vtable, optional sized free)
BSScript__IObjectHandlePolicy* BSScript__IObjectHandlePolicy::Destruct_1409f0870(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1409f0870);
    // Reset the vtable pointer first, as in the scalar deleting destructor.
    *((void**)this) = BSScript_IObjectHandlePolicy_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 8u);
    return this;  // src: GUESS (low)
}
