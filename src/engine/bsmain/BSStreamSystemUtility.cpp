// BSStreamSystemUtility: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStreamSystemUtility.h
#include "types/BSStreamSystemUtility.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b522f8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14159ded0  name: BSStreamSystemUtility::RefreshCachedFlag  // src: GUESS (confidence: low) (calls virtual slot +0x20 on self, stores bool result at self+8, returns it)
// sub_14159ded0: calls vfunc[+0x20] on self, stores the result byte at self+8, returns it.
bool BSStreamSystemUtility::RefreshCachedFlag() {
    SKD_FN(14159ded0);
    bool flag = ((bool (*)(void*))(*(const BSStreamSystemUtility_vtbl**)(this))->vf4)(this);  // src: GUESS (low)
    this->unk08 = flag;  // caches the vfunc result at +0x8
    return flag;  // src: GUESS (low)
}

// sub_14159df20  name: BSStreamSystemUtility::~BSStreamSystemUtility  // src: GUESS (confidence: medium) (sets vtable then frees 0x10-byte object when flag bit 0 is set)
// BSStreamSystemUtility scalar deleting dtor: set vptr, optionally free (size 0x10).
BSStreamSystemUtility* BSStreamSystemUtility::DeletingDtor(unsigned int freeFlag /* src: GUESS (high) */) {
    SKD_FN(14159df20);
    *(void**)this = BSStreamSystemUtility_vftable;
    if ((freeFlag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
