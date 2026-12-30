// ModManager__DeleteLibraryModConfirmCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ModManager__DeleteLibraryModConfirmCallback.h
#include "types/ModManager__DeleteLibraryModConfirmCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405b7b80  name: ModManager::DeleteLibraryMod_ConfirmCallback::`scalar deleting destructor'  // src: FO4_PDB (ModManager::DeleteLibraryMod_ConfirmCallback::`scalar deleting destructor', tufill sim 0.70)
// IMessageBoxCallback scalar deleting-dtor body: release owned member, reset vptr, optional delete(this,0x28).
ModManager__DeleteLibraryModConfirmCallback* ModManager__DeleteLibraryModConfirmCallback::Destruct_1405b7b80(char deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1405b7b80);
    try {
        // release owned member only when flag 0x40 is set in unk18
        if ((this->unk18 & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(this->objectInterface, &this->objectInterface, this->unk20);
            this->objectInterface = 0;
        }
        *(void**)this = IMessageBoxCallback_vftable;
        // bit 0 of the flags requests delete(this, 0x28)
        if (deleteFlags & 1)
            operator_delete_sized(this, 0x28);
    } catch (...) {
        throw;
    }
    return this;
}
