// ExtraContainerChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraContainerChanges.h
#include "types/ExtraContainerChanges.h"
#include "types/InventoryChanges.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417ed310[];
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140181340  name: ExtraContainerChanges::~ExtraContainerChanges  // src: LE_MAP (??1ExtraContainerChanges@@UAE@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 8.5, 4.6 above the next one)
// ExtraContainerChanges dtor body: reset vtable, free owned ptr at +0x10 (size 0x20), set BSExtraData vtable.
void** ExtraContainerChanges::Destruct() {
    SKD_FN(140181340);
    InventoryChanges* owned = (InventoryChanges*)(((void**)this)[2]);  // src: GUESS (medium) owned pointer at +0x10
    ((void**)this)[0] = ExtraContainerChanges_vftable;
    if (owned) {
        owned->Dtor();
        operator_delete_sized(owned, 0x20);
        ((void**)this)[0] = BSExtraData_vftable;
    } else {
        ((void**)this)[0] = BSExtraData_vftable;
    }
    return (void**)BSExtraData_vftable;
}

// sub_14018ef60  name: ExtraContainerChanges::~ExtraContainerChanges  // src: COMMONLIB (vtable slot 0x0: ~ExtraContainerChanges() override)
// sub_14018ef60: ExtraContainerChanges dtor (vtable reset, release owned ptr, optional free of this); returns this
ExtraContainerChanges* ExtraContainerChanges::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14018ef60);
    InventoryChanges* inventoryChanges = this->changes;  // src: GUESS (medium) (field at +0x10 released in dtor)
    *(void**)this = ExtraContainerChanges_vftable;
    if (inventoryChanges) {
        // Release the owned InventoryChanges before the outer object's vtable is restored.
        inventoryChanges->Dtor();
        operator_delete_sized(inventoryChanges, 0x20);
    }
    *(void**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);  // bit 0 of flags: free this
    return this;  // src: GUESS (low)
}
