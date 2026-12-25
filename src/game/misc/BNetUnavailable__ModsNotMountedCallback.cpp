// BNetUnavailable__ModsNotMountedCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BNetUnavailable__ModsNotMountedCallback.h
#include "types/BNetUnavailable__ModsNotMountedCallback.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// sub_14095e640  name: BNetUnavailable::ModsNotMountedCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
BNetUnavailable__ModsNotMountedCallback* BNetUnavailable__ModsNotMountedCallback::sub_14095e640(char flags /* src: GUESS (medium) */) {
    SKD_FN(14095e640);
    *(void**)this = IMessageBoxCallback_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
