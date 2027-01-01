// name: ActorEquipManager::EquipMagicItem  // src: GUESS (confidence: medium) (called from EquipShout; equips a resolved record into the slot, refreshes the player's UI, plays "UI)
// Equips a spell, a scroll or a shout. What was in the same slot goes first. For the player, the item a spell replaced
// is remembered, so that it can come back, and a sound is played.
#include <intrin.h>
#include "tls_block.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/BGSEquipSlot.h"
#include "types/BGSEquipType.h"
#include "types/PlayerCharacter.h"
#include "types/ActorEquipManager.h"
#include "types/TESBoundObject.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names

namespace {
typedef ActorEquipManager EquipManager;  // ActorEquipManager

struct EquipRequest {
    BGSEquipSlot* slot;                 // 00  null: the first slot that fits; the slot used comes back here
    bool unk8;                          // 08
};
enum Hand { kLeftHand = 0,
            kRightHand = 1 };

// Form types src: COMMONLIB (FormType)
const unsigned char kSpellForm = 0x16, kScrollForm = 0x17, kWeaponForm = 0x29, kAmmoForm = 0x2A;

// The state of the weapon, in bits 5 to 7 of the second word of ActorState. src: COMMONLIB (WEAPON_STATE)
const unsigned int kWeaponStateMask = 7 << 5;
const unsigned int kWeaponDrawing = 2 << 5;
const unsigned int kWeaponDrawn = 3 << 5;
const unsigned int kFirstAttackState = 1 << 28;  // in the first word: anything from here on is an attack
}

extern "C" unsigned int _tls_index;
extern "C" PlayerCharacter* DAT_1431df300;  // the player
extern "C" PlayerCharacter* DAT_143230778;  // the player, under another name
extern "C" BGSEquipType* BGSEquipType_GetFormAsEquipType(TESForm* form);  // 1401d7310: GetFormAsEquipType
extern "C" void ActorEquipManager_RestoreLastOneHandItem(EquipManager* self, Actor* actor, TESBoundObject* item, BGSEquipSlot* to);  // 1406dd7b0: puts an item into the other hand
extern "C" BGSEquipSlot* BGSEquipSlot_GetLeftHandSlot();  // 14038fa30: the slot of the left hand
extern "C" BGSEquipSlot* BGSEquipSlot_GetRightHandSlot();  // 14038fa40: the slot of the right hand
extern "C" bool sub_1406de540(EquipManager* self, Actor* actor, TESForm* form, BGSEquipSlot* slot);  // whether the item may go into another slot
extern "C" bool BGSEquipSlot_IsHandedSlot(BGSEquipSlot* slot);  // 14038fa70: whether it is the slot of a hand
extern "C" TESBoundObject* AIProcess_GetEquippedLeftHand(AIProcess* process);  // 1406eb4a0: what the left hand holds
extern "C" TESBoundObject* AIProcess_GetEquippedRightHand(AIProcess* process);  // 1406eb4b0: what the right hand holds
extern "C" void ActorEquipManager_UnequipSlot(EquipManager* self, Actor* actor, BGSEquipSlot* slot, bool unk);  // 1406dce50: unequips what is in the slot
extern "C" void AIProcess_SetEquippedItem(AIProcess* process, TESForm* item, BGSEquipSlot* slot);  // 1406eb1a0: stores the new item
extern "C" TESBoundObject* PlayerCharacter_GetLastOneHandItem(PlayerCharacter* self, int hand);  // 140778d60: the item remembered for a hand
extern "C" void PlayerCharacter_SetLastOneHandItem(PlayerCharacter* self, int hand, TESBoundObject* item);  // 140778cd0: remembers an item for a hand
extern "C" void Actor_StoreReplacedItemType(Actor* self, BGSEquipSlot* slot);  // 14067e8d0: updates the animation variables
extern "C" void Actor_ClearProcessFlag8(Actor* self);  // 1406c9110: clears a flag of the process
extern "C" void UIUtils_PlayMenuSound_920a0(const char* sound);  // 1409920a0: PlaySound

// The slot that is being filled, for functions this one calls indirectly.
static __forceinline void*& SlotInProgress() {
    return ((ModuleTlsBlock**)__readgsqword(0x58))[_tls_index]->slotCurrentlyBeingReplaced;
}

static __forceinline bool IsSpellOrWeapon(const TESForm* form) {
    const unsigned char type = form->formType;
    return type == kSpellForm || type == kScrollForm || type == kWeaponForm || type == kAmmoForm;
}

// The slot the caller wants, if the item can go there; else the item's own slot, which the caller gets to know.
static __forceinline BGSEquipSlot* ChooseSlot(EquipManager* self, Actor* actor, TESForm* form, BGSEquipSlot* ownSlot, EquipRequest* request) {
    const unsigned int kUseAllParents = 1;
    if (sub_1406de540(self, actor, form, ownSlot) && request->slot)
        return request->slot;
    if (!(ownSlot->flags & kUseAllParents) && ownSlot->parentSlots.size != 0 && request->slot)
        return request->slot;
    request->slot = ownSlot;
    return ownSlot;
}

// Remembers what a two-handed spell replaces. A one-handed one ends that; the result is what was kept for the other hand.
static __forceinline TESBoundObject* UpdateRememberedItems(BGSEquipSlot* slot, TESBoundObject* oldLeft, TESBoundObject* oldRight) {
    if (slot->CheckForSlotConflict(BGSEquipSlot_GetLeftHandSlot()) && slot->CheckForSlotConflict(BGSEquipSlot_GetRightHandSlot())) {
        PlayerCharacter_SetLastOneHandItem(g_pPlayer, kLeftHand, oldLeft);
        PlayerCharacter_SetLastOneHandItem(g_pPlayer, kRightHand, oldRight);
        return nullptr;
    }
    PlayerCharacter* player = g_pPlayer;
    const int otherHand = slot == BGSEquipSlot_GetLeftHandSlot() ? kRightHand : kLeftHand;
    TESBoundObject* remembered = PlayerCharacter_GetLastOneHandItem(player, otherHand);
    PlayerCharacter_SetLastOneHandItem(g_pPlayer, kLeftHand, nullptr);
    PlayerCharacter_SetLastOneHandItem(g_pPlayer, kRightHand, nullptr);
    return remembered;
}

extern "C" void sub_1406dec80(EquipManager* self, Actor* actor, TESForm* form, EquipRequest* request) {
    const unsigned int* state = (const unsigned int*)&actor->actorState1;
    if (actor == TESObjectREFR_pPlayerRefr && state[0] >= kFirstAttackState && IsSpellOrWeapon(form))
        actor->StopAttack();

    BGSEquipType* equipType = BGSEquipType_GetFormAsEquipType(form);
    BGSEquipSlot* slot = equipType ? equipType->GetEquipSlot() : nullptr;
    TESBoundObject* remembered = nullptr;
    if (slot) {
        const unsigned int oldWeaponState = state[1] & kWeaponStateMask;
        slot = ChooseSlot(self, actor, form, slot, request);
        AIProcess* process = actor->currentProcess;
        const bool isHand = BGSEquipSlot_IsHandedSlot(slot);
        if (process) {
            TESBoundObject* oldLeft = AIProcess_GetEquippedLeftHand(process);
            TESBoundObject* oldRight = AIProcess_GetEquippedRightHand(process);
            SlotInProgress() = slot;
            ActorEquipManager_UnequipSlot(self, actor, slot, request->unk8);
            AIProcess_SetEquippedItem(process, form, slot);
            if (actor == TESObjectREFR_pPlayerRefr && isHand)
                remembered = UpdateRememberedItems(slot, oldLeft, oldRight);
        }
        if (isHand) {
            Actor_StoreReplacedItemType(actor, slot);
            const bool isStillSheathed = oldWeaponState < kWeaponDrawn && (state[1] & kWeaponStateMask) != kWeaponDrawing;
            actor->OnItemEquipped(!isStillSheathed);
        }
    }

    if (actor && form) {
        actor->SetSelectedPower((long long*)form);
        if (actor == TESObjectREFR_pPlayerRefr)
            UIUtils_PlayMenuSound_920a0("UIMagicSelect");
    }
    const bool putBack = self->isReequipAllowed != 0;
    SlotInProgress() = nullptr;
    if (putBack && remembered && slot) {
        BGSEquipSlot* otherSlot = slot == BGSEquipSlot_GetLeftHandSlot() ? BGSEquipSlot_GetRightHandSlot() : BGSEquipSlot_GetLeftHandSlot();
        ActorEquipManager_RestoreLastOneHandItem(self, actor, remembered, otherSlot);
    }
    Actor_ClearProcessFlag8(actor);
}
