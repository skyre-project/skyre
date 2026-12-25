// BSPSysHavokUpdateModifier__ICollisionObjectHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSPSysHavokUpdateModifier__ICollisionObjectHandler.h
#include "types/BSPSysHavokUpdateModifier__ICollisionObjectHandler.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418d89f0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404b86c0  name: BSPSysHavokUpdateModifier::ICollisionObjectHandler::`scalar deleting destructor'  // src: LE_MAP (??_GICollisionObjectHandler@BSPSysHavokUpdateModifier@@UAEPAXI@Z, matched by vtable slot 0x0 of BSPSysHavokUpdateModifier::ICollisionObjectHandler)
// sub_1404b86c0: ICollisionObjectHandler ctor; set vptr, optional delete(this, 8) when flags&1
BSPSysHavokUpdateModifier__ICollisionObjectHandler* BSPSysHavokUpdateModifier__ICollisionObjectHandler::Destruct_1404b86c0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1404b86c0);
    *(void**)this = BSPSysHavokUpdateModifier_ICollisionObjectHandler_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
