// name: `anonymous namespace'::FadeThenFastTravelCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IFadeDoneCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Scalar deleting destructor for IFadeDoneCallback: set vtable, optionally free (size 0x18).
#include "types/_A0xf5b877cc__FadeThenFastTravelCallback.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1418185d0[];

extern "C" _A0xf5b877cc__FadeThenFastTravelCallback* sub_14099f890(_A0xf5b877cc__FadeThenFastTravelCallback* self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    *(char**)self = IFadeDoneCallback_vftable;
    // bit 0 of flags requests the deleting free (size 0x18)
    if (flags & 1)
        operator_delete_sized(self, 0x18);
    return self;  // src: GUESS (low)
}
