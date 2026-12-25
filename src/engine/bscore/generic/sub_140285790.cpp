// name: `anonymous namespace'::AutoDoorFadeCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IFadeDoneCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// IFadeDoneCallback scalar deleting dtor: set vtable, optionally free (size 0x18), return this.
#include "types/_A0x228dd50f__AutoDoorFadeCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418185d0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" _A0x228dd50f__AutoDoorFadeCallback* sub_140285790(_A0x228dd50f__AutoDoorFadeCallback* self /* src: GUESS (medium) */, char deleteFlag /* src: GUESS (high) */) {
    *(void**)self = IFadeDoneCallback_vftable;
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
