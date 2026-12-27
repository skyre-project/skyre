// BGSHavokGeometryAttach__ActionPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSHavokGeometryAttach__ActionPolicy.h
#include "types/BGSHavokGeometryAttach__ActionPolicy.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417fca20[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_1401f7b90  name: BGSHavokGeometryAttach::ActionPolicy::`scalar deleting destructor'  // src: LE_MAP (??_GActionPolicy@BGSHavokGeometryAttach@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSHavokGeometryAttach::ActionPolicy)
// ActionPolicy scalar deleting dtor: set vptr, conditionally free (flags & 1), return this.
BGSHavokGeometryAttach__ActionPolicy* BGSHavokGeometryAttach__ActionPolicy::Destruct_1401f7b90(char flags) {
    SKD_FN(1401f7b90);
    *((void**)this) = BGSHavokGeometryAttach_ActionPolicy_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)this, 0x8);
    return this;
}
