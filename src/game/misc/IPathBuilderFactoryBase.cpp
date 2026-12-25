// IPathBuilderFactoryBase: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/IPathBuilderFactoryBase.h
#include "types/IPathBuilderFactoryBase.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418dec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1404f25d0  name: IPathBuilderFactoryBase::`scalar deleting destructor'  // src: LE_MAP (??_GIPathBuilderFactoryBase@@UAEPAXI@Z, matched by vtable slot 0x0 of IPathBuilderFactoryBase)
IPathBuilderFactoryBase* IPathBuilderFactoryBase::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(1404f25d0);
    *(void**)this = IPathBuilderFactoryBase_vftable;
    // bit 0 requests freeing the object (size 8)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
