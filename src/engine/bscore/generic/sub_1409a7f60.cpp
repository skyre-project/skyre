// name: `anonymous namespace'::FadeThenMainMenuCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IFadeDoneCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/_A0x2f998b1b__FadeThenMainMenuCallback.h"
#include "global_names.h"  // global names
extern "C" char DAT_1418185d0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
// Scalar-deleting-style teardown: sets the vtable, then frees a 0x10-byte block when bit 0 of flags is set.
extern "C" _A0x2f998b1b__FadeThenMainMenuCallback* sub_1409a7f60(_A0x2f998b1b__FadeThenMainMenuCallback* self /* src: GUESS (medium) */, char flags /* src: GUESS (low) */) {
    *(void**)self = IFadeDoneCallback_vftable;
    if (flags & 1) operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
