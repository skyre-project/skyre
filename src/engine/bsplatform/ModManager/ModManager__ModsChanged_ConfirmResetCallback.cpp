// ModManager__ModsChanged_ConfirmResetCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManager__ModsChanged_ConfirmResetCallback.h
#include "types/ModManager__ModsChanged_ConfirmResetCallback.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// sub_1405b7e40  name: ModManager::ModsChanged_ConfirmResetCallback::`scalar deleting destructor'  // src: FO4_PDB (ModManager::ModsChanged_ConfirmResetCallback::`scalar deleting destructor', vtable sim 0.73)
ModManager__ModsChanged_ConfirmResetCallback* ModManager__ModsChanged_ConfirmResetCallback::sub_1405b7e40(char flags) {
    SKD_FN(1405b7e40);
    *((void**)this) = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}
