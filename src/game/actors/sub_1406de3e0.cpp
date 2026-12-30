// name: ActorMagicCaster::UnselectMagicItem  // src: GUESS (confidence: medium) (clears the active magic via sub_1406d6e90 with null, then plays UIMagicUnselect via PlaySound)
// sub_1406de3e0: unselects magic item and plays UIMagicUnselect sound if it matches the active selection
#include "types/Actor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406de3e0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406de3e0_tlsBlock {
    unsigned char _pad_0[0x680];
    long long slotCurrentlyBeingReplaced;  // 680  // src: FO4_PDB (pSlotCurrentlyBeingReplaced)
};
static_assert(sizeof(Struct_1406de3e0_tlsBlock) == 0x688, "Struct_1406de3e0_tlsBlock layout");
}

extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0: PlaySound

extern "C" unsigned int _tls_index;
extern "C" long long DAT_1431df300;

extern "C" void sub_1406de3e0(void* unusedArg /* src: GUESS (high) */, Actor* activeMagic /* src: GUESS (medium) */) {
    (void)unusedArg;
    if (activeMagic) {
        // clear the selected power
        activeMagic->SetSelectedPower(nullptr);
        Struct_1406de3e0_tlsBlock* tlsBlock = (Struct_1406de3e0_tlsBlock*)((char**)__readgsqword(0x58))[_tls_index];  // src: GUESS (medium)
        // skip the sound if the thread-local flag at +0x680 is set
        if (!tlsBlock->slotCurrentlyBeingReplaced && ((long long)activeMagic) == TESObjectREFR_pPlayerRefr) {
            // UI feedback for unselecting the magic
            UIUtils_PlayMenuSound_920a0("UIMagicUnselect");
        }
    }
}
