// name: ActorEquipManager::EquipObject  // src: GUESS (confidence: medium) (equip bookkeeping, TransferItem and hand refresh calls, actor-owned equip context, unconditional pla)
// sub_1406df550 -- sibling of sub_1406df010 without the hand-slot UI branch: same equip bookkeeping, then unconditionally
// (for a non-null actor) sub_1406d6e90((Actor*)actor, 0) + the "UIMagicUnselect" notification when the player is involved, the
// ctx-flagged hand refresh, and the tail call sub_1406c9110(actor).
#include "types/BGSEquipSlot.h"
#include "types/TESShout.h"
#include "types/BGSEquipType.h"
#include "types/ActorEquipManager.h"
#include "types/SpellItem.h"
#include "types/TESBoundObject.h"
#include "types/Actor.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct Actor;
struct BGSEquipSlot;
struct BGSEquipType;
struct SpellItem;
struct TESBoundObject;
struct TESForm;

namespace {
// Struct_1406df550_outHand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406df550_outHand {
    void* resolvedItem;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406df550_outHand) == 0x8, "Struct_1406df550_outHand layout");
}

extern "C" BGSEquipType* BGSEquipType_GetFormAsEquipType(TESForm*);  // 1401d7310: TESBoundObject::GetTypedSubObject
extern "C" void* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void* BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" bool BGSEquipSlot_IsHandedSlot(BGSEquipSlot*);  // 14038fa70: BGSEquipSlot::IsHandedSlot
extern "C" void AIProcess_ClearEquippedItem(void*, TESBoundObject*, BGSEquipSlot*);  // 1406eb260: Actor::RemoveMatchingEntries
extern "C" void Actor_StoreReplacedItemType(Actor*, BGSEquipSlot*);  // 14067e8d0: Actor::StoreReplacedItemType
extern "C" void UIUtils_PlayMenuSound_920a0(const void*);  // 1409920a0: PlaySound
struct PlayerCharacter;
extern "C" char* PlayerCharacter_GetLastOneHandItem(PlayerCharacter*, void*);  // 140778d60
extern "C" void PlayerCharacter_SetLastOneHandItem(PlayerCharacter* self, int idx, TESBoundObject* obj);  // 140778cd0: PlayerCharacter::SetLastOneHandItem
extern "C" void ActorEquipManager_RestoreLastOneHandItem(void*, PlayerCharacter*, SpellItem*, BGSEquipSlot*);  // 1406dd7b0: ActorEquipManager::RestoreLastOneHandItem
extern "C" long long Actor_ClearProcessFlag8(void*);  // 1406c9110
extern "C" char* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char str_14191e218[];
extern "C" __declspec(thread) unsigned long long tls_slotCurrentlyBeingReplaced;  // module TLS +0x680
extern "C" long long sub_1406df550(ActorEquipManager* equipCtx /* src: GUESS (medium) */, Actor* actor /* src: GUESS (high) */, TESShout* item /* src: GUESS (medium) */, Struct_1406df550_outHand* outHand /* src: GUESS (low) */) {
    if (((char*)actor) == TESObjectREFR_pPlayerRefr && actor->actorState1.lifeState >= 0x10000000u && (unsigned char)((char)item->formType - 0x29) <= 1u) actor->StopAttack();
    BGSEquipType* ownerRef = BGSEquipType_GetFormAsEquipType(item);  // src: GUESS (low)
    BGSEquipSlot* resolvedItem;  // src: GUESS (medium)
    if (ownerRef)
        resolvedItem = ownerRef->GetEquipSlot();
    else
        resolvedItem = 0;
    bool refreshHands = false;  // src: GUESS (medium)
    if (resolvedItem) {
        if (((*(unsigned*)((char*)actor->race + 0x108) >> 0x1e) & 1) && (resolvedItem == BGSEquipSlot_GetLeftHandSlot() || resolvedItem == BGSEquipSlot_GetRightHandSlot()) &&
            (char)item->formType == 0x29 && outHand->resolvedItem) {
            resolvedItem = (BGSEquipSlot*)outHand->resolvedItem;
        } else if ((*(char*)&resolvedItem->flags & 1) == 0 && resolvedItem->parentSlots.size && outHand->resolvedItem) {
            resolvedItem = (BGSEquipSlot*)outHand->resolvedItem;
        } else {
            outHand->resolvedItem = resolvedItem;
        }
        AIProcess* process = actor->currentProcess;
        if (process) AIProcess_ClearEquippedItem(process, (TESBoundObject*)item, resolvedItem);
        if (BGSEquipSlot_IsHandedSlot(resolvedItem)) {
            Actor_StoreReplacedItemType(actor, resolvedItem);
            if (!tls_slotCurrentlyBeingReplaced) {
                unsigned rawFlags = actor->actorState2.weaponState;  // src: GUESS (low)
                bool firstPerson = (rawFlags & 0xe0u) >= 0x60 || (rawFlags & 0xe0) == 0x40;  // src: GUESS (medium)
                actor->OnItemEquipped(firstPerson);
                if (resolvedItem->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot())) {
                    if (resolvedItem->CheckForSlotConflict((BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot())) refreshHands = ((char*)actor) == TESObjectREFR_pPlayerRefr;
                }
            }
        }
    }
    if (actor) {
        actor->SetSelectedPower(0);
        if (!tls_slotCurrentlyBeingReplaced && ((char*)actor) == TESObjectREFR_pPlayerRefr) UIUtils_PlayMenuSound_920a0(str_UIMagicUnselect);
    }
    if (equipCtx->isReequipAllowed && refreshHands) {
        SpellItem* handA = (SpellItem*)PlayerCharacter_GetLastOneHandItem(g_pPlayer, 0);  // src: GUESS (low)
        SpellItem* handB = (SpellItem*)PlayerCharacter_GetLastOneHandItem(g_pPlayer, (void*)1);  // src: GUESS (low)
        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 0, 0);
        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 1, 0);
        ActorEquipManager_RestoreLastOneHandItem(equipCtx, (PlayerCharacter*)actor, handA, (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot());
        ActorEquipManager_RestoreLastOneHandItem(equipCtx, (PlayerCharacter*)actor, handB, (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot());
    }
    return Actor_ClearProcessFlag8(actor);
}
