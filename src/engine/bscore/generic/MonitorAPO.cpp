// MonitorAPO: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MonitorAPO.h
#include "types/MonitorAPO.h"
#include <windows.h>
#include <intrin.h>
extern "C" void CXAPOBase_dtor(void* self);  // 1400012fc
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned long long DAT_141a20d28;
extern "C" unsigned long long DAT_141a20d30;
extern "C" unsigned long long DAT_141a20cf8;
extern "C" unsigned long long DAT_141a20d00;

// sub_140cd85e0  name: `anonymous namespace'::MonitorAPO::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of `anonymous namespace'::MonitorAPO; the LE vtable of the class has the same number of slots and this function there)
// sub_140cd85e0: scalar deleting destructor (base dtor, then sized delete of 0x38 bytes if flag bit 0 set)
MonitorAPO* MonitorAPO::DeletingDtor(unsigned char flags /* src: GUESS (medium) */) {
    SKD_FN(140cd85e0);
    CXAPOBase_dtor(this);
    // bit 0 of flags requests freeing the object's storage
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x38u);
    return this;
}
