// name: PlayerCharacter::WornArmorChanged  // src: COMMONLIB (vtable slot 0x121: virtual void WornArmorChanged(void))
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

// Opaque_14075d450_calleeResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14075d450_calleeResult;

extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" void sub_14023e450(void* a);
extern "C" __m128 TESObjectREFR_GetWeightInContainer(TESObjectREFR* a);  // 1402e8690

// Calls sub_14022b2c0(a), passes its result to sub_14023e450, then tail-jumps to sub_1402e8690(a).
extern "C" __m128 sub_14075d450(PlayerCharacter* self) {
    Opaque_14075d450_calleeResult* calleeResult = (Opaque_14075d450_calleeResult*)TESObjectREFR_GetInventoryChanges((char*)self);  // src: GUESS (low)
    sub_14023e450(calleeResult);
    return TESObjectREFR_GetWeightInContainer(self);
}
