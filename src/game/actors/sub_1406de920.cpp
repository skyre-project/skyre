// name: ActorEquipManager::EquipItemInternal  // src: GUESS (confidence: medium) (called from EquipObject; resolves item sub-record, sets equip slot, updates UI handles, runs post-eq)
// sub_1406de920 -- actor activation / selection (variant of sub_1406dec80 with the sub_1406b2570 / sub_14069dce0 and
// sub_14098dea0 tail paths): resolves the object's sub-record (sub_1401d7310 + vt[4]), dispatches the
// selection and UI-handle updates on the global DAT_143230778, runs the post-update hooks (vt[0x590], sub_14067e8d0,
// sub_1406d6d40) and the trailing sub_14098dea0 / sub_1406dd7b0 / sub_1406c9110 calls. 2026-11-18: the per-thread slot writes
// (module TLS +0x680) and the +0xC8 state test follow retail (the missing slot made every equip run OnItemEquipped
// for the item it replaced too: the weapon draw was ignored for seconds after an equip).
#include "types/BGSEquipSlot.h"
#include "types/BGSEquipType.h"
#include "types/Struct_1406de5c0.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/Struct_1406eb1a0.h"
#include "types/TESBoundObject.h"
#include "types/PlayerCharacter.h"
#include "types/_enums.h"
#include "types/TESForm.h"
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_1406de920_ret: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1406de920_ret {
    unsigned char _pad_0[0x680];
    char* equippingSlot;  // 680  src: GUESS (medium)
};
}

namespace {
// Struct_1406de920_equipState: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406de920_equipState {
    void* extraList;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x8];
    void* equipSlot;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    void* restoredItem;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1406de920_equipState) == 0x28, "Struct_1406de920_equipState layout");
}
extern "C" unsigned int _tls_index;
namespace {
// the module's TLS block (retail: mov rdx, gs:[0x58]; mov rdx, [rdx + _tls_index*8])
inline char* moduleTls() { return *(char**)(__readgsqword(0x58) + (unsigned long long)_tls_index * 8); }
}
extern "C" long long* DAT_1431df300;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" BGSEquipType* BGSEquipType_GetFormAsEquipType(void* a);  // 1401d7310
extern "C" void* BGSEquipSlot_GetRightHandSlot(void);  // 14038fa40
extern "C" void* BGSEquipSlot_GetLeftHandSlot(void);  // 14038fa30
extern "C" char sub_1406de4c0(void* a, Actor* b, TESForm* c, void* d);
extern "C" char BGSEquipSlot_IsHandedSlot(void* a);  // 14038fa70
extern "C" void* AIProcess_GetEquippedLeftHand(void* a);  // 1406eb4a0
extern "C" void* AIProcess_GetEquippedRightHand(void* a);  // 1406eb4b0
extern "C" void ActorEquipManager_UnequipSlot(Struct_1406de5c0* a, Actor* b, void* c, char d);  // 1406dce50
extern "C" void AIProcess_SetEquippedItem(Struct_1406eb1a0* a, TESForm* b, void* c);
extern "C" char BGSEquipSlot_CheckForSlotConflict(void* a, void* b);  // 14038f910
extern "C" long long PlayerCharacter_GetLastOneHandItem(void* a, int b);  // 140778d60: index: retail reads the full rdx (a bool wrote only dl)
extern "C" void PlayerCharacter_SetLastOneHandItem(void* a, int b, TESBoundObject* c);  // 140778cd0
extern "C" void Actor_StoreReplacedItemType(Actor* a, void* b);  // 14067e8d0
extern "C" void Actor_ClearProcessFlag8(void* a);  // 1406c9110
extern "C" void Actor_QueueEquipObject(Actor*, char*, void*);  // 14069dce0
extern "C" void Actor_SetSelectedSpell(Actor* a, unsigned long long b, void* c);  // 1406d6d40
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, void* b);  // 14098dea0
extern "C" void ActorEquipManager_RestoreLastOneHandItem(Struct_1406de5c0* a, void* b, void* c, void* d);  // 1406dd7b0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1406de920(Struct_1406de5c0* ctx /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */,
                              TESForm* item /* src: GUESS (medium) */, Struct_1406de920_equipState* equipState /* src: GUESS (low) */) {
    if ((long long*)actor == (long long*)TESObjectREFR_pPlayerRefr && actor->actorState1.lifeState >= 0x10000000u &&
        ((unsigned char)(item->formType - 0x16) < 2 || (unsigned char)(item->formType - 0x29) < 2)) {
        actor->StopAttack();
    }
    BGSEquipType* equipType = BGSEquipType_GetFormAsEquipType(item);
    BGSEquipSlot* equipSlot = 0;
    if (equipType != 0) equipSlot = (BGSEquipSlot*)equipType->GetEquipSlot();
    long long local_res10 = 0;
    long long restoredItem = 0;
    BGSEquipSlot* slotToEquip = equipSlot;  // src: GUESS (confidence: medium) (read off the code: slotToEquip -> BGSEquipSlot)
    char isHanded = 0;
    if (equipSlot != 0) {
        unsigned int weaponStateBefore = actor->actorState2.weaponState;
        isHanded = sub_1406de4c0(ctx, actor, item, equipSlot);
        if (isHanded == 0 || (slotToEquip = (BGSEquipSlot*)equipState->equipSlot, slotToEquip == 0)) {
            if ((*(unsigned char*)&equipSlot->flags & 1) != 0 || ((int)equipSlot->parentSlots.size == 0 || ((slotToEquip = (BGSEquipSlot*)equipState->equipSlot) == 0))) {
                equipState->equipSlot = equipSlot;
                slotToEquip = equipSlot;
            }
        }
        Struct_1406eb1a0* lVar5b = (Struct_1406eb1a0*)actor->currentProcess;
        isHanded = BGSEquipSlot_IsHandedSlot(slotToEquip);
        if (lVar5b != 0) {
            TESBoundObject* leftItem = (TESBoundObject*)AIProcess_GetEquippedLeftHand(lVar5b);
            TESBoundObject* rightItem = (TESBoundObject*)AIProcess_GetEquippedRightHand(lVar5b);
            restoredItem = (long long)equipState->restoredItem;
            ((Struct_1406de920_ret*)(moduleTls()))->equippingSlot = (char*)slotToEquip;  // retail: the slot being equipped, read by sub_1406df300
            ActorEquipManager_UnequipSlot(ctx, actor, slotToEquip, restoredItem);
            AIProcess_SetEquippedItem(lVar5b, item, slotToEquip);
            if ((long long*)actor == (long long*)TESObjectREFR_pPlayerRefr) {
                if (isHanded == 0) {
                    restoredItem = 0;
                    goto LAB_1406deb73;
                }
                BGSEquipSlot* handSlot = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
                char hasConflict = slotToEquip->CheckForSlotConflict(handSlot);
                if (hasConflict != 0) {
                    handSlot = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
                    hasConflict = slotToEquip->CheckForSlotConflict(handSlot);
                    if (hasConflict != 0) {
                        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 0, leftItem);
                        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 1, rightItem);
                        goto LAB_1406dead8;
                    }
                }
                PlayerCharacter* uVar6b = g_pPlayer;
                char* lVar5c = (char*)BGSEquipSlot_GetLeftHandSlot();
                local_res10 = PlayerCharacter_GetLastOneHandItem(uVar6b, (char*)slotToEquip == lVar5c);
                PlayerCharacter_SetLastOneHandItem(g_pPlayer, 0, 0);
                PlayerCharacter_SetLastOneHandItem(g_pPlayer, 1, 0);
            }
        }
    LAB_1406dead8:
        restoredItem = local_res10;
        if (isHanded != 0) {
            Actor_StoreReplacedItemType(actor, slotToEquip);
            if (((weaponStateBefore & 0xe0) < 0x60) && ((actor->actorState2.weaponState) & 0xe0) != 0x40) {
                ((void (*)(void*, int))(*(const Actor_vtbl**)actor)->OnItemEquipped)(actor, 0);
            } else {
                ((void (*)(void*, int))(*(const Actor_vtbl**)actor)->OnItemEquipped)(actor, 1);
            }
        }
    }
LAB_1406deb73:
    if (actor != 0) {
        if (equipState->extraList != nullptr && *(long long*)((long long*)equipState->extraList + 1) == 0) equipState->extraList = 0;
        if ((char)(long long*)equipState->restoredItem == 0)
            actor->EquipObject(item, (Struct_1406de920*)equipState);
        else
            Actor_QueueEquipObject(actor, (char*)item, equipState);
        if (item->formType == FormType::kScroll && equipState->equipSlot != nullptr) {
            BGSEquipSlot* handSlot = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (confidence: medium) (read off the code: handSlot -> BGSEquipSlot)
            char cVar2b = BGSEquipSlot_CheckForSlotConflict(equipState->equipSlot, handSlot);
            u64 sel;
            bool skip = false;
            if (cVar2b == 0) {
                handSlot = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
                cVar2b = BGSEquipSlot_CheckForSlotConflict(equipState->equipSlot, handSlot);
                if (cVar2b == 0) skip = true;
                sel = 1;
            } else {
                sel = 0;
            }
            if (!skip) Actor_SetSelectedSpell(actor, sel, item);
        }
        SendUIMessage_SendInventoryUpdateMessage(actor, item);
    }
    char cVar2c = ctx->isReequipAllowed;
    ((Struct_1406de920_ret*)(moduleTls()))->equippingSlot = 0;
    if (cVar2c != 0 && restoredItem != 0 && slotToEquip != 0) {
        BGSEquipSlot* lVar5d = (BGSEquipSlot*)BGSEquipSlot_GetLeftHandSlot();
        void* otherHandSlot = (slotToEquip == lVar5d) ? BGSEquipSlot_GetRightHandSlot() : BGSEquipSlot_GetLeftHandSlot();
        ActorEquipManager_RestoreLastOneHandItem(ctx, actor, (void*)restoredItem, otherHandSlot);
    }
    Actor_ClearProcessFlag8(actor);
}
