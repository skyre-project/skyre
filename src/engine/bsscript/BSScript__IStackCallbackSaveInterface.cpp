// BSScript__IStackCallbackSaveInterface: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IStackCallbackSaveInterface.h
#include "types/BSScript__IStackCallbackSaveInterface.h"
extern "C" void BSScript_IStackCallbackSaveInterface_dtor(void* a);  // 141496dd0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409f0960  name: BSScript::IStackCallbackSaveInterface::`scalar deleting destructor'  // src: LE_MAP (??_GIStackCallbackSaveInterface@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::IStackCallbackSaveInterface)
// Calls sub_141496dd0(obj); if (flags & 1) calls sub_1415a743c(obj, 8); returns obj. (src: GUESS (low))
BSScript__IStackCallbackSaveInterface* BSScript__IStackCallbackSaveInterface::Destruct_1409f0960(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1409f0960);
    BSScript_IStackCallbackSaveInterface_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
