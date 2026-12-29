// BSTaskletData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskletData.h
#include "types/BSTaskletData.h"
extern "C" void BSTaskletData_dtor_c3d00(void* a);  // 140ec3d00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1403fb670  name: BSTaskletData::~BSTaskletData  // src: COMMONLIB (vtable slot 0x0: virtual ~BSTaskletData() = default)
// sub_1403fb670: call sub_140ec3d00(this); if (flag & 1) sub_1415a743c(this, 0x10); return this.
BSTaskletData* BSTaskletData::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1403fb670);
    BSTaskletData_dtor_c3d00(this);
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;
}
