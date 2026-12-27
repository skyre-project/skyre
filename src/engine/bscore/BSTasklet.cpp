// BSTasklet: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTasklet.h
#include "types/BSTasklet.h"
extern "C" void BSTasklet_dtor(void* a);  // 140ec3ce0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1403fb630  name: BSTasklet::`scalar deleting destructor'  // src: LE_MAP (??_GBSTasklet@@UAEPAXI@Z, matched by vtable slot 0x0 of BSTasklet)
// sub_1403fb630: init-or-finalize wrapper; calls sub_140ec3ce0(this), then optionally sub_1415a743c(this, 0x10) if (flag & 1); returns this.
BSTasklet* BSTasklet::DeletingDtor(unsigned int flag /* src: GUESS (high) */) {
    SKD_FN(1403fb630);
    BSTasklet_dtor(this);
    if ((flag & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
