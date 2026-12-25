// SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback.h
#include "types/SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1418185d0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140a2acb0  name: SkyrimScript::`anonymous namespace'::FadeThenMainMenuCallback::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IFadeDoneCallback; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// IFadeDoneCallback scalar deleting dtor: set vtable, conditionally call sub_1415a743c(this, 0x10), return this.
SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback* SkyrimScript___A0xbdd43bcc__FadeThenMainMenuCallback::Destruct_140a2acb0(char flags /* src: GUESS (medium) */) {
    SKD_FN(140a2acb0);
    // Install the IFadeDoneCallback vtable before any optional free.
    *(void**)this = IFadeDoneCallback_vftable;
    // Bit 0 of flags requests freeing the object (size 0x10).
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
