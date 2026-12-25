// name: `anonymous namespace'::DeviceSelectCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMessageBoxCallback; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
#include "types/DeviceSelectCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// IMessageBoxCallback scalar deleting dtor: set vptr, optionally free(this, 0x10)
extern "C" DeviceSelectCallback* sub_14095e3d0(DeviceSelectCallback* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)  // bit 0 selects the delete path
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
