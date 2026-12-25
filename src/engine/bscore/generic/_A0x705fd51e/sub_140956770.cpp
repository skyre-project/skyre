// name: `anonymous namespace'::SpendSoulCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMessageBoxCallback; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting destructor: set vptr, optionally free (size 0x18), return this.
#include "types/SpendSoulCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" SpendSoulCallback* sub_140956770(SpendSoulCallback* self /* src: GUESS (high) */, char deleteFlags /* src: GUESS (medium) */) {
    *(char**)self = IMessageBoxCallback_vftable;
    // bit 0 of deleteFlags requests freeing the object
    if (deleteFlags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
