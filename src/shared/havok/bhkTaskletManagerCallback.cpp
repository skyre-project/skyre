// bhkTaskletManagerCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkTaskletManagerCallback.h
#include "types/bhkTaskletManagerCallback.h"
#include "global_names.h"  // global names
extern "C" void BSTaskletManagerCallback_dtor(void* a);  // 140ec39b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141a7c340[];

// sub_141048660  name: bhkTaskletManagerCallback::~bhkTaskletManagerCallback  // src: GUESS (confidence: medium) (sets vtable, calls base dtor, conditional sized free of 8-byte object scalar deleting dtor)
// sub_141048660: bhkTaskletManagerCallback scalar deleting-dtor shape (vtable set, base dtor, optional sized free)
bhkTaskletManagerCallback* bhkTaskletManagerCallback::DeletingDtor(unsigned int freeFlags /* src: GUESS (medium) */) {
    SKD_FN(141048660);
    *((void**)this) = bhkTaskletManagerCallback_vftable;
    BSTaskletManagerCallback_dtor(this);  // src: GUESS (low)
    // bit 0 requests the sized free of the 8-byte object
    if ((freeFlags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
