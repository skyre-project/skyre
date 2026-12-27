// BSScript__IProfilePolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__IProfilePolicy.h
#include "types/BSScript__IProfilePolicy.h"
struct BSScript__IProfilePolicy;
extern "C" void BSScript_IProfilePolicy_dtor(BSScript__IProfilePolicy* a);  // 14149c7b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1409f08a0  name: BSScript::IProfilePolicy::`scalar deleting destructor'  // src: LE_MAP (??_GIProfilePolicy@BSScript@@UAEPAXI@Z, matched by vtable slot 0x0 of BSScript::IProfilePolicy)
// sub_1409f08a0: calls sub_14149c7b0(this); if (flags & 1) frees this via sub_1415a743c(this, 8); returns this.
BSScript__IProfilePolicy* BSScript__IProfilePolicy::sub_1409f08a0(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(1409f08a0);
    BSScript_IProfilePolicy_dtor(this);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
