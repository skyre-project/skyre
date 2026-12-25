// name: ActorEquipManager::DoEquip<SpellItem,MagicEquipParams>  // src: LE_MAP (??$DoEquip@VSpellItem@@UMagicEquipParams@@@ActorEquipManager@@IBEXPAVActor@@PAVSpellItem@@AAUMagicEquipParams@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 13.9, 5.8 above the next one)
// sub_1406de200: dispatch on *a4 type via three checks, call handler, trace if a2 == DAT_1431df300.
#include "types/SpellItem.h"
#include "types/Actor.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct BGSEquipSlot;

// Opaque_1406de200_typeA: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406de200_typeA;

// Opaque_1406de200_typeB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406de200_typeB;

// Opaque_1406de200_typeC: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406de200_typeC;

extern "C" char BGSEquipSlot_CheckForSlotConflict(BGSEquipSlot* self, BGSEquipSlot* x);  // 14038f910: BGSEquipSlot::CheckForSlotConflict
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void BGSEquipSlot_GetVoiceSlot();  // 14038fa60
extern "C" void UIUtils_PlayMenuSound_920a0(const void* arg);  // 1409920a0: PlaySound
extern "C" long long DAT_1431df300;
extern "C" char DAT_14191e208[];

extern "C" void sub_1406de200(s64 unusedArg /* src: GUESS (low) */, Actor* target /* src: GUESS (low) */, SpellItem* payload /* src: GUESS (low) */, s64* typeRef /* src: GUESS (low) */) {
    if (target && payload && *typeRef) {
        // three type checks in order; the first match selects the handler
        Opaque_1406de200_typeA* typeA /* src: GUESS (low) */ = (Opaque_1406de200_typeA*)BGSEquipSlot_GetLeftHandSlot();
        if (BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)(*typeRef), (BGSEquipSlot*)typeA)) {
            target->SetSelectedSpell(0, payload);
        } else {
            Opaque_1406de200_typeB* typeB /* src: GUESS (low) */ = (Opaque_1406de200_typeB*)BGSEquipSlot_GetRightHandSlot();
            if (BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)(*typeRef), (BGSEquipSlot*)typeB)) {
                target->SetSelectedSpell(1, payload);
            } else {
                Opaque_1406de200_typeC* typeC /* src: GUESS (low) */ = (Opaque_1406de200_typeC*)((void* (*)())BGSEquipSlot_GetVoiceSlot)();
                if (BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)(*typeRef), (BGSEquipSlot*)typeC))
                    target->SetSelectedPower((long long*)payload);
            }
        }
        // trace hook: fires only for the traced target
        if (((long long)target) == TESObjectREFR_pPlayerRefr)
            UIUtils_PlayMenuSound_920a0(str_UIMagicSelect);
    }
}
