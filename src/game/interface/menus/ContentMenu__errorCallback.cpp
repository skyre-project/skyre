// ContentMenu__errorCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ContentMenu__errorCallback.h
#include "types/ContentMenu__errorCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140575ba0  name: ContentMenu::errorCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
ContentMenu__errorCallback* ContentMenu__errorCallback::Destruct_140575ba0(char flags /* src: GUESS (medium) */) {
    SKD_FN(140575ba0);
    *((void**)this) = IMessageBoxCallback_vftable;
    // bit 0 of flags is the "delete this" request from the scalar deleting dtor
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18u);
    return this;  // src: GUESS (low)
}
