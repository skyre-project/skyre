// BSScript__IStore: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IStore.h
#include "types/BSScript__IStore.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14198ceb0[];

// sub_1409cf060  name: BSScript::IStore::`scalar deleting destructor'  // src: LE_MAP (??_GIStore@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::IStore)
// sub_1409cf060: BSScript::IStore scalar deleting dtor (vftable set, base dtor, optional free of 0x20 bytes)
BSScript__IStore* BSScript__IStore::Destruct_1409cf060(char flags) {
    SKD_FN(1409cf060);
    *(void**)this = BSScript_IStore_vftable;
    this->Destruct();
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x20);
    return this;
}
