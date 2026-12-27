// BSISoundCategory: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSISoundCategory.h
#include "types/BSISoundCategory.h"
#include "global_names.h"  // global names
extern "C" char DAT_141834dc8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140329dc0  name: BSISoundCategory::~BSISoundCategory  // src: COMMONLIB (vtable slot 0x0: virtual ~BSISoundCategory())
// sub_140329dc0: BSISoundCategory scalar deleting dtor (set vtable; if flags&1 free(this, 8); return this)
BSISoundCategory* BSISoundCategory::DeletingDtor(unsigned int flags) {
    SKD_FN(140329dc0);
    *(void**)this = BSISoundCategory_vftable;
    if (flags & 1)
        operator_delete_sized(this, 8);
    return this;
}
