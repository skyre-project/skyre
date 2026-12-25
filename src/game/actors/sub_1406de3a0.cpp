// name: Actor::PlayPlayerSoundEvent  // src: GUESS (confidence: low) (guards on a ref equal to a global sentinel, then calls PlaySound with a string constant)
// sub_1406de3a0: if (a2 && a3) { sub_1406d6e90(a2,a3); if (a2==DAT_1431df300) sub_1409920a0(str); }
#include "types/TESForm.h"
#include "types/Actor.h"
#include <cstdint>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" long long DAT_1431df300;
extern "C" char DAT_14191e208[];

// PlaySound is the known name of sub_1409920a0 (comment only)
extern "C" void sub_1406de3a0(s64 unused_a1 /* src: GUESS (low) */, Actor* ref /* src: GUESS (medium) */, TESForm* data /* src: GUESS (medium) */) {
    if (ref && data) {
        ref->SetSelectedPower((long long*)data);
        // Matches the sentinel global; then play the sound from the string table.
        if (((long long)ref) == TESObjectREFR_pPlayerRefr)
            UIUtils_PlayMenuSound_920a0(str_UIMagicSelect);
    }
}
