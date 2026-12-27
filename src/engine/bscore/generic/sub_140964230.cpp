// name: `anonymous namespace'::OldMessageBoxCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IMessageBoxCallback; the LE vtable of the class has the same number of slots and this function there; 17 of 17 other sourced functions in this slot have the name)
#include "types/OldMessageBoxCallback.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_1418eec28[];

// Writes the vtable pointer, then frees the object when bit 0 of flags is set (scalar deleting destructor pattern).
extern "C" OldMessageBoxCallback* sub_140964230(OldMessageBoxCallback* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(char**)self = IMessageBoxCallback_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
