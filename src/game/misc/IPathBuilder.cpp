// IPathBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPathBuilder.h
#include "types/IPathBuilder.h"
extern "C" void IPathBuilder_dtor(void* a);  // 141204410
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1408e3980  name: IPathBuilder::`scalar deleting destructor'  // src: LE_MAP (??_GIPathBuilder@@UAEPAXI@Z, matched by vtable slot 0x0 of IPathBuilder)
// sub_1408e3980: Destroys the object; the caller's flag says whether its memory is freed too.
IPathBuilder* IPathBuilder::DeletingDtor(unsigned int flags /* src: GUESS (low) */) {
    SKD_FN(1408e3980);
    IPathBuilder_dtor(this);
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
