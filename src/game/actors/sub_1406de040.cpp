// name: Actor::UnequipObject  // src: GUESS (confidence: medium) (resolves a cached inventory record, dispatches equip logic, branches on weapon form type 0x29, ends )
// sub_1406de040: resolves/caches a lookup record in a[4] and dispatches the per-actor update path.
#include "types/TESObjectWEAP.h"
#include "types/InventoryChanges.h"
#include "types/ActorEquipCache.h"
#include "types/BaseExtraList.h"
#include "types/BGSEquipSlot.h"
#include "types/AIProcess.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include "types/TESBoundObject.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "global_names.h"  // global names
struct Actor;
struct ActorEquipCache;
struct BGSEquipSlot;
struct BaseExtraList;
struct InventoryChanges;
struct TESBoundObject;
struct TESObjectREFR;

namespace {
// Struct_1406de040_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406de040_form {
    unsigned char _pad_0[0x198];
    unsigned short unk198;  // 198
};
static_assert(sizeof(Struct_1406de040_form) == 0x19A, "Struct_1406de040_form layout");
}

namespace {
// Struct_1406de040_cached: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406de040_cached {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_1406de040_cached) == 0x10, "Struct_1406de040_cached layout");
}

struct LNode;
typedef void* (*RetPtrFn)(void);
typedef void* (*RetPtrFn2)(char*, char*);

extern "C" void ExtraCannotWear_ctor(void* list, bool set);  // 1401604f0
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" BaseExtraList* InventoryChanges_WearingObject(InventoryChanges* list, TESBoundObject* key, unsigned char flagA, unsigned char flagB);  // 140234260
extern "C" char BGSEquipSlot_CheckForSlotConflict(BGSEquipSlot* self, BGSEquipSlot* x);  // 14038f910
extern "C" void BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" void BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" void Actor_QueueUnequipObject(Actor* t, TESBoundObject* a, ActorEquipCache* b);  // 14069ddc0
extern "C" void SendUIMessage_SendInventoryUpdateMessage(TESObjectREFR* a, const TESBoundObject* b);  // 14098dea0
extern "C" unsigned int DAT_14369a278;

extern "C" void* sub_1406de040(void* unused /* src: GUESS (high) */, Actor* actor /* src: GUESS (medium) */, TESBoundObject* form /* src: GUESS (medium) */, ActorEquipCache* cache /* src: GUESS (medium) */) {
    (void)unused;
    InventoryChanges* lookupList = 0;  // src: GUESS (medium)
    if (actor && form)
        lookupList = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)actor);
    // cache slots used below: +0 record, +0x10 match key, +0x18 tls value, +0x20 flag, +0x24 dispatch result
    Struct_1406de040_cached* cached = (Struct_1406de040_cached*)cache->extraList;  // src: GUESS (medium)
    char* record = (char*)cached;  // src: GUESS (medium)
    if (cached && cached->unk08 == 0) {
        cache->extraList = 0;
        record = 0;
    }
    if (!record) {
        if (lookupList) {
            bool matchesFlag = cache->equipSlot == ((RetPtrFn)BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (low)
            record = (char*)InventoryChanges_WearingObject(lookupList, form, 0, matchesFlag);  // src: GUESS (low)
        } else {
            record = 0;
        }
        cache->extraList = record;
    }
    if (!record)
        return record;  // src: GUESS (low)
    ExtraCannotWear_ctor(record, false);  // src: GUESS (low)
    if (cache->shouldQueue) {
        ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (size_t)g_tls_index * 8);  // src: GUESS (medium)
        cache->unk18 = tlsBase->slotCurrentlyBeingReplaced;
        Actor_QueueUnequipObject(actor, form, cache);
    } else {
        char dispatchResult = actor->UnequipObject(form, (char*)cache);  // src: GUESS (medium)
        cache->wasUnequipped = dispatchResult;
        if (dispatchResult) {
            AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
            if (process)
                process->RemoveQueuedItemWithDeletedExtra(actor, cache->extraList);
        }
        if ((char)form->formType == 0x29 && (((TESObjectWEAP*)form)->weaponData.flags2 & 0x2000) != 0) {
            BaseExtraList* extraFormPtr = 0;  // src: GUESS (low)
            if (!cache->wasUnequipped)
                extraFormPtr = (BaseExtraList*)cache->extraList;
            char unusedBuf;  // src: GUESS (low)
            actor->RemoveItem((unsigned int*)&unusedBuf, form, 1, 0, (long long)extraFormPtr, 0, 0, 0);
        }
    }
    if ((char)form->formType != 0x17 || cache->equipSlot == 0)
        return ((RetPtrFn2)SendUIMessage_SendInventoryUpdateMessage)((char*)actor, (char*)form);
    BGSEquipSlot* sentinelA = (BGSEquipSlot*)(((RetPtrFn)BGSEquipSlot_GetLeftHandSlot)());  // src: GUESS (low)
    int mode;  // src: GUESS (low)
    if (BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)cache->equipSlot, sentinelA)) {
        mode = 0;
    } else {
        BGSEquipSlot* sentinelB = (BGSEquipSlot*)(((RetPtrFn)BGSEquipSlot_GetRightHandSlot)());  // src: GUESS (low)
        if (!BGSEquipSlot_CheckForSlotConflict((BGSEquipSlot*)cache->equipSlot, sentinelB))
            return ((RetPtrFn2)SendUIMessage_SendInventoryUpdateMessage)((char*)actor, (char*)form);
        mode = 1;
    }
    actor->SetSelectedSpell(mode, 0);
    return ((RetPtrFn2)SendUIMessage_SendInventoryUpdateMessage)((char*)actor, (char*)form);
}
