// name: ActorEquipManager::DoUnequip<SpellItem,MagicEquipParams>  // src: LE_MAP (??$DoUnequip@VSpellItem@@UMagicEquipParams@@@ActorEquipManager@@IBEXPAVActor@@PAVSpellItem@@AAUMagicEquipParams@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 15.0, 7.0 above the next one)
// sub_1406de2d0: UI magic-select dispatch on a2 with TLS-gated UIMagicUnselect notify.
#include "types/Actor.h"
#include "types/BGSEquipSlot.h"
#include <intrin.h>
#include "types/SpellItem.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSEquipSlot;

// Opaque_1406de2d0_tlsBase: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406de2d0_tlsBase;

extern "C" char BGSEquipSlot_CheckForSlotConflict(BGSEquipSlot* self, BGSEquipSlot* x);  // 14038f910
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void BGSEquipSlot_GetVoiceSlot();  // 14038fa60
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0
extern "C" unsigned int DAT_14369a278;
extern "C" long long DAT_1431df300;
extern "C" char str_14191e218[];

// sub_14038f910 = BGSEquipSlot::CheckForSlotConflict; sub_1406d6d40 = Actor::EquipItemInHandSlot;
// sub_1406d6e90 = Actor::SetSelectedPower; sub_1409920a0 = PlaySound
extern "C" void sub_1406de2d0(s64 ctx /* src: GUESS (low) */, Actor* selectedObj /* src: GUESS (low) */, s64 extra /* src: GUESS (low) */, s64* refHandle /* src: GUESS (low) */) {
    if (selectedObj && *refHandle) {
        BGSEquipSlot* magicA = (BGSEquipSlot*)(BGSEquipSlot_GetLeftHandSlot());  // src: GUESS (low)
        if (BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)(*refHandle), magicA)) {
            selectedObj->SetSelectedSpell(0, 0);
        } else {
            BGSEquipSlot* magicB = (BGSEquipSlot*)(BGSEquipSlot_GetRightHandSlot());  // src: GUESS (low)
            if (BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)(*refHandle), magicB)) {
                selectedObj->SetSelectedSpell(1, 0);
            } else {
                BGSEquipSlot* magicC = (BGSEquipSlot*)(((long long (*)())BGSEquipSlot_GetVoiceSlot)());  // src: GUESS (low)
                if (BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)(*refHandle), magicC))
                    selectedObj->SetSelectedPower(nullptr);
            }
        }
        // TLS-gated notify: only fires when the selected object is the current one and no extra state is set
        Opaque_1406de2d0_tlsBase* tlsBase = (Opaque_1406de2d0_tlsBase*)__readgsqword(0x58);  // src: GUESS (medium)
        if (!*(long long*)(((char**)tlsBase)[g_tls_index] + 0x680) && ((long long)selectedObj) == TESObjectREFR_pPlayerRefr)
            UIUtils_PlayMenuSound_920a0(str_UIMagicUnselect);
    }
}
