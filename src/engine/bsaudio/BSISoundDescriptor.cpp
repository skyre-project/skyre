// BSISoundDescriptor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSISoundDescriptor.h
#include "types/BSISoundDescriptor.h"
#include "global_names.h"  // global names
extern "C" char DAT_141835358[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14032ac50  name: BSISoundDescriptor::~BSISoundDescriptor  // src: COMMONLIB (vtable slot 0x0: virtual ~BSISoundDescriptor())
// sub_14032ac50: BSISoundDescriptor scalar deleting dtor (sets vptr; if (flags&1) free(this, 8)).
BSISoundDescriptor* BSISoundDescriptor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14032ac50);
    *(void**)this = BSISoundDescriptor_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
