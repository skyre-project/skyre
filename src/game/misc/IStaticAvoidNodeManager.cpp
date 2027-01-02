// IStaticAvoidNodeManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IStaticAvoidNodeManager.h
#include "types/IStaticAvoidNodeManager.h"
extern "C" char* IStaticAvoidNodeManager_dtor(void* a);  // 1411d54c0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407b67b0  name: IStaticAvoidNodeManager::`scalar deleting destructor'  // src: LE_MAP (??_GIStaticAvoidNodeManager@@UAEPAXI@Z, matched by vtable slot 0x0 of IStaticAvoidNodeManager)
// sub_1407b67b0: Destroys the object; the caller's flag says whether its memory is freed too.
IStaticAvoidNodeManager* IStaticAvoidNodeManager::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1407b67b0);
    IStaticAvoidNodeManager_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
