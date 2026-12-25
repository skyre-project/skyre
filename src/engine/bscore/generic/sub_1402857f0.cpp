// name: `anonymous namespace'::NormalDoorFadeCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IFadeDoneCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0x228dd50f__NormalDoorFadeCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418185d0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// IFadeDoneCallback scalar deleting destructor: set vtable, optionally free (size 0x20), return this
extern "C" _A0x228dd50f__NormalDoorFadeCallback* sub_1402857f0(_A0x228dd50f__NormalDoorFadeCallback* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(void**)self = IFadeDoneCallback_vftable;
    // bit 0 of flags requests the free of the 0x20-byte object
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x20);
    return self;  // src: GUESS (low)
}
