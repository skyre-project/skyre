// NiBoneMatrixSetterI: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoneMatrixSetterI.h
#include "types/NiBoneMatrixSetterI.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b4cb50[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1415797a0  name: NiBoneMatrixSetterI::~NiBoneMatrixSetterI  // src: COMMONLIB (vtable slot 0x0: virtual ~NiBoneMatrixSetterI())
// NiBoneMatrixSetterI scalar deleting dtor: set vftable, optionally free (size 8), return this.
NiBoneMatrixSetterI* NiBoneMatrixSetterI::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1415797a0);
    *(char**)this = NiBoneMatrixSetterI_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
