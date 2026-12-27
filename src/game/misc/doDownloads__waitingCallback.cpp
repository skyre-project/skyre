// doDownloads__waitingCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/doDownloads__waitingCallback.h
#include "types/doDownloads__waitingCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_1406072f0  name: doDownloads::waitingCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting dtor: set vtable, delete if (flags & 1), return this.
doDownloads__waitingCallback* doDownloads__waitingCallback::Destruct_1406072f0(char flags /* src: GUESS (medium) */) {
    SKD_FN(1406072f0);
    *(void**)this = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);  // src: GUESS (low)
    return this;  // src: GUESS (low)
}
