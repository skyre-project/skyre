// allCreationsDownloadedCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/allCreationsDownloadedCallback.h
#include "types/allCreationsDownloadedCallback.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// sub_140607230  name: allCreationsDownloadedCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting dtor: set vtable, if (flag&1) free(this, 0x10), return this.
allCreationsDownloadedCallback* allCreationsDownloadedCallback::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(140607230);
    *(char**)this = IMessageBoxCallback_vftable;
    // bit 0 of flags requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
