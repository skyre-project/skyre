// name: `anonymous namespace'::PlayerControlsEGMClear::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IAllowEGMCacheClear; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
#include "types/_A0x2e811767__PlayerControlsEGMClear.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" char DAT_14192a340[];
extern "C" long long DAT_143245330;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Resets the object's vtable slot; bit 0 of flags requests a 0x10-byte free.
extern "C" _A0x2e811767__PlayerControlsEGMClear* sub_140769540(_A0x2e811767__PlayerControlsEGMClear* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *((void**)self) = IAllowEGMCacheClear_vftable;
    TESObjectREFR_GetOrCreateActorSingleton_static_ptr = 0;
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;  // src: GUESS (low)
}
