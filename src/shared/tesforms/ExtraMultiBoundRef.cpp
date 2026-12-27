// ExtraMultiBoundRef: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraMultiBoundRef.h
#include "types/ExtraMultiBoundRef.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14017d320  name: ExtraMultiBoundRef::~ExtraMultiBoundRef  // src: COMMONLIB (vtable slot 0x0: ~ExtraMultiBoundRef() override)
// BSExtraData scalar deleting dtor: set vtable; if (flags & 1) free(this, 0x18); return this
void** ExtraMultiBoundRef::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017d320);
    ExtraMultiBoundRef* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    // bit 0 set: the deleting variant also frees the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return ((void**)self);  // src: GUESS (low)
}
