// TESFormUIData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESFormUIData.h
#include "types/TESFormUIData.h"
#include "types/IUIMessageData.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec18[];

// sub_14098d900  name: TESFormUIData::~TESFormUIData  // src: COMMONLIB (vtable slot 0x0: virtual ~IUIMessageData() = default)
void** TESFormUIData::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14098d900);
    TESFormUIData* self /* src: GUESS (high) */ = this;
    // reset the vtable pointer to the base class vtable
    *((void**)self) = IUIMessageData_vftable;
    // bit 0 requests freeing the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return ((void**)self);  // src: GUESS (low)
}
