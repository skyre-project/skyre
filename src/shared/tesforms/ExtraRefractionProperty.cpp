// ExtraRefractionProperty: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRefractionProperty.h
#include "types/ExtraRefractionProperty.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14017d920  name: ExtraRefractionProperty::~ExtraRefractionProperty  // src: COMMONLIB (vtable slot 0x0: ~ExtraRefractionProperty() override)
ExtraRefractionProperty* ExtraRefractionProperty::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14017d920);
    // reset the vtable pointer to this class's vtable
    *((void**)this) = BSExtraData_vftable;
    // bit 0 set: deleting destructor, free the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
