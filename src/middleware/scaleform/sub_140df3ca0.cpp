#include "global_names.h"
// name: GFxLogBase<GFxLog>::`scalar deleting destructor'  // src: LE_MAP (??_G?$GFxLogBase@VGFxLog@@@@UAEPAXI@Z, matched by vtable slot 0x0 of ?$GFxLogBase@VGFxLog@@)
// GFxLogBase<GFxLog> scalar deleting destructor: set vtable, free this (size 8) if flag bit 0 set, return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141a9aa38[];

extern "C" void** sub_140df3ca0(void** a1, char a2) {
    *a1 = GFxLogBase_GFxLog_vftable;
    if ((a2 & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
