// IMovementFormIDManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IMovementFormIDManager.h
#include "types/IMovementFormIDManager.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14192b648[];
extern "C" void* DAT_14324ea28;

// sub_140779d90  name: IMovementFormIDManager::`scalar deleting destructor'  // src: LE_MAP (??_GIMovementFormIDManager@@UAEPAXI@Z, matched by vtable slot 0x0 of IMovementFormIDManager)
// IMovementFormIDManager scalar deleting dtor: set vptr, clear global, optionally free (size 8).
IMovementFormIDManager* IMovementFormIDManager::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140779d90);
    *(void**)this = IMovementFormIDManager_vftable;
    g_pProcessListMovementInterface = 0;
    // bit 0 of flags: free the 8-byte object after destruction
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
