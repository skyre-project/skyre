// FxDelegateHandler__CallbackProcessor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FxDelegateHandler__CallbackProcessor.h
#include "types/FxDelegateHandler__CallbackProcessor.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a9c2c0[];

// sub_14117b240  name: FxDelegateHandler::CallbackProcessor::`scalar deleting destructor'  // src: LE_MAP (??_GCallbackProcessor@FxDelegateHandler@@UAEPAXI@Z, matched by vtable slot 0x0 of FxDelegateHandler::CallbackProcessor)
FxDelegateHandler__CallbackProcessor* FxDelegateHandler__CallbackProcessor::Destruct_14117b240(char freeMemory /* src: GUESS (medium) */) {
    SKD_FN(14117b240);
    (*(void**)this) = FxDelegateHandler_CallbackProcessor_vftable;
    // bit 0 of the flag: release the block after resetting the vtable pointer
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
