// ModManager__DeleteMod_ConfirmCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManager__DeleteMod_ConfirmCallback.h
#include "types/ModManager__DeleteMod_ConfirmCallback.h"
#include "global_names.h"  // global names
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405b7c00  name: ModManager::DeleteMod_ConfirmCallback::`scalar deleting destructor'  // src: FO4_PDB (ModManager::DeleteMod_ConfirmCallback::`scalar deleting destructor', vtable sim 0.70)
// IMessageBoxCallback scalar deleting dtor: release member at +0x10 if flagged, set vptr, optional free(0x28).
ModManager__DeleteMod_ConfirmCallback* ModManager__DeleteMod_ConfirmCallback::Destruct_1405b7c00(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1405b7c00);
    try {
        // bit 6 of the flags word marks the +0x10 member as owned
        if (((this->deleteModType >> 6) & 1) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->deleteModObjectInterface, &this->deleteModObjectInterface, this->unk20);
            this->deleteModObjectInterface = 0;
        }
        *(void**)this = IMessageBoxCallback_vftable;
        if ((deleteFlags & 1) != 0)
            operator_delete_sized(this, 0x28);
        return this;
    } catch (...) {
        throw;
    }
}
