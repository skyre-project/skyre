// name: `anonymous namespace'::MenuModeChangeListener::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSTEventSink<MenuModeChangeEvent>; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
#include "types/_A0x64c0a5c9__MenuModeChangeListener.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418fd5d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Scalar deleting destructor pattern: install vtable, then free the 0x10-byte object when bit 0 of flags is set.
extern "C" _A0x64c0a5c9__MenuModeChangeListener* sub_1405e82b0(_A0x64c0a5c9__MenuModeChangeListener* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = BSTEventSink_MenuModeChangeEvent_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
