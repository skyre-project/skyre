// name: Papyrus_ActiveMagicEffect_UnregisterForTrackedStatsEvent  // src: EXE (Papyrus native registration "ActiveMagicEffect"."UnregisterForTrackedStatsEvent")
// sub_1409fc440: virtual-call chain on a1, then tail-calls sub_1409da4d0(global, result).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_1409fc440_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc440_unusedArg2;

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* SkyrimVM_UnregisterForTrackedStatsEvent(SkyrimVM* a, void* b);  // 1409da4d0

extern "C" void* sub_1409fc440(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_1409fc440_unusedArg2* unusedArg2 /* src: GUESS (low) */, ActiveEffect* source /* src: GUESS (low) */) {
    // First virtual slot (0x168) on self yields an intermediate object.
    void* subObject = self->GetObjectHandlePolicy1();  // src: GUESS (medium)
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (medium)
    // Slot 0x20 on subObject, called with id 0x8e and source.
    void* result = (*(void* (**)(void*, unsigned int, void*))(*(char**)subObject + 0x20))(subObject, 0x8e, source);  // src: GUESS (low)
    return SkyrimVM_UnregisterForTrackedStatsEvent(globalObj, result);
}
