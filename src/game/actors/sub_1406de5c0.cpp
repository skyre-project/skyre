// name: ActorEquipManager::Equip<SpellItem * __ptr64,MagicEquipParams>  // src: FO4_PDB (ActorEquipManager::Equip<SpellItem * __ptr64,MagicEquipParams>, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.52; callees same 7, other 7)
// sub_1406de5c0: PARTIAL. Dispatch/resolve step for a target object (target)
// against a context (context), using module-TLS slot +0x680 to publish the
// current candidate, and a chain of helper calls that depend on the 'main
// context' global DAT_1431df300. Transcribed from the decompiled flow; the
// exact branch layout and the TLS slot handling are approximate. Not
// byte-matched. Callees are left as extern stubs.
#include "types/Actor.h"
#include "types/Character.h"
#include "types/Struct_1406de5c0.h"
#include "types/Struct_1406eb1a0.h"
#include "types/TESBoundObject.h"
#include "types/PlayerCharacter.h"
#include "types/BGSEquipSlot.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1406de5c0_resultSlots: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406de5c0_resultSlots {
    long long equipSlot;                    // 00  src: GUESS (medium)
    long long isQueued;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1406de5c0_resultSlots) == 0x10, "Struct_1406de5c0_resultSlots layout");
}

extern "C" unsigned long _tls_index;
extern "C" long long* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" long long* BGSEquipType_GetFormAsEquipType(long long e);  // 1401d7310
extern "C" bool sub_1406de440(Struct_1406de5c0* a, Actor* b, TESForm* c, BGSEquipSlot* d);
extern "C" bool BGSEquipSlot_IsHandedSlot(long long obj);  // 14038fa70
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(long long o);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(long long o);  // 1406eb4b0
extern "C" void ActorEquipManager_UnequipSlot(Struct_1406de5c0* a, Actor* b, long long c, char d);  // 1406dce50
extern "C" void AIProcess_SetEquippedItem(Struct_1406eb1a0* a, TESForm* b, long long c);
extern "C" long long BGSEquipSlot_GetLeftHandSlot(void);  // 14038fa30
extern "C" long long BGSEquipSlot_GetRightHandSlot(void);  // 14038fa40
extern "C" long long BGSEquipSlot_GetVoiceSlot(void);  // 14038fa60
extern "C" bool BGSEquipSlot_CheckForSlotConflict(long long a, long long b);  // 14038f910
extern "C" void PlayerCharacter_SetLastOneHandItem(void* obj, unsigned int idx, TESBoundObject* v);  // 140778cd0
extern "C" unsigned long long PlayerCharacter_GetLastOneHandItem(void* obj, int v);  // 140778d60: index: retail reads the full rdx
extern "C" void Actor_StoreReplacedItemType(Actor* a, long long b);  // 14067e8d0
extern "C" void UIUtils_PlayMenuSound_920a0(const char* name);  // 1409920a0
extern "C" void Actor_ClearProcessFlag8(long long* a);  // 1406c9110
extern "C" void ActorEquipManager_RestoreLastOneHandItem(Struct_1406de5c0* a, long long* b, long long c, unsigned long long d);  // 1406dd7b0

namespace {
inline char* moduleTls() {
    return *(char**)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8);
}
}

extern "C" void sub_1406de5c0(Struct_1406de5c0* request /* src: GUESS (low) */,
                              Character* context /* src: GUESS (medium) */,
                              TESForm* target /* src: GUESS (medium) */,
                              Struct_1406de5c0_resultSlots* resultSlots /* src: GUESS (low) */) {
    if ((long long*)context == TESObjectREFR_pPlayerRefr &&
        context->actorState1.lifeState >= 0x10000000u &&
        ((unsigned char)(target->formType - 0x16) < 2 ||
         (unsigned char)(target->formType - 0x29) < 2)) {
        context->StopAttack();
    }

    long long* resolved = BGSEquipType_GetFormAsEquipType((long long)target);  // src: GUESS (medium)
    BGSEquipSlot* candidate = (BGSEquipSlot*)((resolved == 0) ? 0 : (long long)((long long (*)(void*))((void**)*(void**)resolved)[4])(resolved));  // src: GUESS (medium)

    long long tailResult = 0;  // src: GUESS (medium)
    long long extra = 0;  // src: GUESS (low)
    BGSEquipSlot* chosen = candidate;  // src: GUESS (medium) [retyped chosen -> BGSEquipSlot: GUESS (confidence: low), read off the code]
    bool runTail = true;  // src: GUESS (medium)

    if (candidate != nullptr) {
        unsigned int origFlags = context->actorState2.weaponState;  // src: GUESS (medium)
        bool equipOk = sub_1406de440(request, context, target, candidate);  // src: GUESS (medium)
        if (!equipOk || (chosen = (BGSEquipSlot*)resultSlots->equipSlot, chosen == 0)) {
            if ((*(unsigned char*)((long long)candidate + 0x38) & 1) != 0 ||
                (candidate->parentSlots.size == 0 || (chosen = (BGSEquipSlot*)resultSlots->equipSlot, chosen == 0))) {
                resultSlots->equipSlot = (long long)candidate;
                chosen = candidate;
            }
        }
        Struct_1406eb1a0* handle = (Struct_1406eb1a0*)context->currentProcess;  // src: GUESS (medium)
        // retail: this result selects the hand slot (see the tail check below)
        bool isHandSlot = BGSEquipSlot_IsHandedSlot((long long)chosen);  // src: GUESS (high)
        if (handle != nullptr) {
            TESBoundObject* valueA = (TESBoundObject*)AIProcess_GetEquippedLeftHand((long long)handle);  // src: GUESS (low)
            TESBoundObject* valueB = (TESBoundObject*)AIProcess_GetEquippedRightHand((long long)handle);  // src: GUESS (low)
            extra = resultSlots->isQueued;
            *(long long*)(moduleTls() + 0x680) = (long long)chosen;
            ActorEquipManager_UnequipSlot(request, context, (long long)chosen, extra);
            AIProcess_SetEquippedItem(handle, target, (long long)chosen);
            if ((long long*)context == TESObjectREFR_pPlayerRefr) {
                if (!isHandSlot) {
                    extra = 0;
                    runTail = false;
                } else {
                    long long probe = BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (low)
                    bool matches = chosen->CheckForSlotConflict((BGSEquipSlot*)probe);  // src: GUESS (low)
                    bool handled = false;  // src: GUESS (low)
                    if (matches) {
                        probe = BGSEquipSlot_GetRightHandSlot();
                        matches = chosen->CheckForSlotConflict((BGSEquipSlot*)probe);
                        if (matches) {
                            PlayerCharacter_SetLastOneHandItem(g_pPlayer, 0, valueA);
                            PlayerCharacter_SetLastOneHandItem(g_pPlayer, 1, valueB);
                            handled = true;
                        }
                    }
                    if (!handled) {
                        PlayerCharacter* sink = g_pPlayer;  // src: GUESS (low)
                        long long probeB = BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (low)
                        tailResult = PlayerCharacter_GetLastOneHandItem(sink, (long long)chosen == probeB);
                        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 0, 0);
                        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 1, 0);
                    }
                }
            }
        }
        if (runTail) {
            extra = tailResult;
            // retail +0x1b5 `test r15b,r15b` = the result of sub_14038fa70(slot) (is it a hand slot), not of sub_1406de440:
            // with the wrong flag an NPC's spell equip never ran sub_14067e8d0 / OnItemEquipped, so iRightHandType stayed
            // the old weapon's and the graph's Magic_Equip_Behavior had no start state (Havok warning) (2026-11-17).
            if (isHandSlot) {
                Actor_StoreReplacedItemType(context, (long long)chosen);
                if ((origFlags & 0xe0) < 0x60 &&
                    (context->actorState2.weaponState & 0xe0) != 0x40)
                    ((void (*)(void*, int))(*(const Character_vtbl**)context)->OnItemEquipped)(context, 0);  // class: GUESS (confidence: medium) (read, not recorded)
                else
                    ((void (*)(void*, int))(*(const Character_vtbl**)context)->OnItemEquipped)(context, 1);  // class: GUESS (confidence: medium) (read, not recorded)
            }
        }
    }

    if (context != 0 && target != nullptr && resultSlots->equipSlot != 0) {
        long long probe = BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (low)
        bool matched = BGSEquipSlot_CheckForSlotConflict(resultSlots->equipSlot, probe);  // src: GUESS (low)
        if (!matched) {
            probe = BGSEquipSlot_GetRightHandSlot();
            matched = BGSEquipSlot_CheckForSlotConflict(resultSlots->equipSlot, probe);
            if (!matched) {
                probe = BGSEquipSlot_GetVoiceSlot();
                matched = BGSEquipSlot_CheckForSlotConflict(resultSlots->equipSlot, probe);
                if (matched)
                    context->SetSelectedPower((long long*)target);
            } else {
                context->SetSelectedSpell(1, (SpellItem*)target);
            }
        } else {
            context->SetSelectedSpell(0, (SpellItem*)target);
        }
        if ((long long*)context == TESObjectREFR_pPlayerRefr)
            UIUtils_PlayMenuSound_920a0("UIMagicSelect");
    }

    char flagByte = request->isReequipAllowed;  // src: GUESS (low)
    *(long long*)(moduleTls() + 0x680) = 0;
    if (flagByte != 0 && extra != 0 && chosen != 0) {
        long long slotB = BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (low)
        unsigned long long pick = ((long long)chosen == slotB) ? (unsigned long long)BGSEquipSlot_GetRightHandSlot()
                                                               : (unsigned long long)BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (low)
        ActorEquipManager_RestoreLastOneHandItem(request, (long long*)context, extra, pick);
    }
    Actor_ClearProcessFlag8((long long*)context);
}
