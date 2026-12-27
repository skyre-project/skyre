// BSISoundOutputModel: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSISoundOutputModel.h
#include "types/BSISoundOutputModel.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141835778[];

// sub_14032baa0  name: BSISoundOutputModel::~BSISoundOutputModel  // src: COMMONLIB (vtable slot 0x0: virtual ~BSISoundOutputModel())
// sub_14032baa0: BSISoundOutputModel scalar deleting dtor (vtbl store, optional free(this, 8), returns this)
BSISoundOutputModel* BSISoundOutputModel::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14032baa0);
    *(void**)this = BSISoundOutputModel_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
