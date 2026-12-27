// TESRegionObjectBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESRegionObjectBase.h
#include "types/TESRegionObjectBase.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141809f40[];

// sub_140254540  name: TESRegionObjectBase::`scalar deleting destructor'  // src: LE_MAP (??_GTESRegionObjectBase@@UAEPAXI@Z, matched by vtable slot 0x0 of TESRegionObjectBase)
// TESRegionObjectBase scalar deleting dtor: set vptr, optionally free (size 8), return this.
TESRegionObjectBase* TESRegionObjectBase::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140254540);
    *(void**)this = TESRegionObjectBase_vftable;
    if ((deleteFlags & 1) != 0)  // bit 0 requests the free
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
