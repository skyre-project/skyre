// IFadeDoneCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IFadeDoneCallback.h
#include "types/IFadeDoneCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418185d0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402857c0  name: IFadeDoneCallback::`scalar deleting destructor'  // src: LE_MAP (??_GIFadeDoneCallback@@UAEPAXI@Z, matched by vtable slot 0x0 of IFadeDoneCallback)
// IFadeDoneCallback scalar deleting dtor: set vptr, optionally free(this, 0x10), return this.
IFadeDoneCallback* IFadeDoneCallback::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402857c0);
    *(void**)this = IFadeDoneCallback_vftable;
    // bit 0 of flags requests freeing the 0x10-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
