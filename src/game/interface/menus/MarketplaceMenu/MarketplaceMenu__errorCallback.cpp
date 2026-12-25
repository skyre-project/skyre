// MarketplaceMenu__errorCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MarketplaceMenu__errorCallback.h
#include "types/MarketplaceMenu__errorCallback.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405824e0  name: MarketplaceMenu::errorCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting dtor: set vtable, optionally free (size 0x10), return this.
MarketplaceMenu__errorCallback* MarketplaceMenu__errorCallback::Destruct_1405824e0(char flags) {
    SKD_FN(1405824e0);
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
