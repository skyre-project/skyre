// name: `anonymous namespace'::FastTravelConfirmCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMessageBoxCallback; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// sub_14099f8c0: IMessageBoxCallback scalar deleting dtor (vptr store, conditional sized free 0x20, return this)
#include "types/FastTravelConfirmCallback.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418eec28[];

// bit 0 of deleteFlags requests freeing the object (MSVC scalar deleting dtor convention)
extern "C" FastTravelConfirmCallback* sub_14099f8c0(FastTravelConfirmCallback* self, char deleteFlags /* src: GUESS (high) */) {
    *(char**)self = IMessageBoxCallback_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;
}
