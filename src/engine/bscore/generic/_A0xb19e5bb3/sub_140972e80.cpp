// name: `anonymous namespace'::ConfirmCloseRaceSexMenuCallback::`scalar deleting destructor'  // src: GUESS (confidence: high) (by vtable slot: slot 0x0 of IMessageBoxCallback; 17 of 17 other sourced functions in this slot have the name)
// IMessageBoxCallback scalar deleting dtor: set vtable, optionally free 0x18-byte object, return this.
#include "types/ConfirmCloseRaceSexMenuCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418eec28[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" ConfirmCloseRaceSexMenuCallback* sub_140972e80(ConfirmCloseRaceSexMenuCallback* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = IMessageBoxCallback_vftable;
    // bit 0 of flags requests freeing the 0x18-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18u);
    return self;  // src: GUESS (low)
}
