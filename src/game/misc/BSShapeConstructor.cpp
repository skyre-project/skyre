// BSShapeConstructor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSShapeConstructor.h
#include "types/BSShapeConstructor.h"
struct BSShapeConstructor;
extern "C" void BSShapeConstructor_dtor(BSShapeConstructor* a);  // 14158fb70
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_141574050  name: BSShapeConstructor::`scalar deleting destructor'  // src: LE_MAP (??_GBSShapeConstructor@@UAEPAXI@Z, matched by vtable slot 0x0 of BSShapeConstructor)
// sub_141574050: Destroys the object; the caller's flag says whether its memory is freed too.
long long BSShapeConstructor::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(141574050);
    BSShapeConstructor_dtor(this);
    // bit 0 of flags selects the extra call with argument 8
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return ((long long)this);
}
