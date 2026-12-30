// ActorEquipManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorEquipManager.h
#include "types/ActorEquipManager.h"
#include "types/Struct_1406de5c0.h"
#include "types/Struct_1406c93b0.h"
#include "types/Actor.h"
#include "types/TESForm.h"
#include "types/TESBoundObject.h"
#include "types/SpellItem.h"
#include "types/TESObjectREFR.h"
#include "types/PlayerCharacter.h"
#include "types/TESShout.h"
#include "types/SavedEquipEntry.h"
#include "types/InventoryChanges.h"
#include "types/InventoryEntryData.h"
#include "types/BaseExtraList.h"
#include "types/BGSEquipSlot.h"
#include "types/AIProcess.h"
#include "types/_enums.h"
#include <windows.h>
#include <stdint.h>
#include "task_msg_ref28_spin_guard.h"
#include "types/BGSEquipType.h"
#include <intrin.h>
#include "types/Struct_1406dd100.h"
#include "types/Character.h"
#include "global_names.h"  // global names
#include "types/NiObject.h"
#include "types/TESRace.h"
#include "field_vcall_ref_lock_dyn_cast.h"
#include "types/ActorEquipCache.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
extern "C" char ExtraDataList_IsWorn(void* e, char a, int b);  // 140164630
extern "C" long long ActorEquipManager_GetDesiredEquipSlot(Struct_1406de5c0* a, Actor* b, void* form);  // 1406dd610
extern "C" void ActorEquipManager_EquipItemInternal(Struct_1406de5c0* a, Actor* b, long long c, void* rec);  // 1406de920
namespace {
struct Node {
    long long* data;
    Node* next;
};
struct Rec {
    long long x;
    unsigned d;
    long long e;
    long long z;
    unsigned k;
    char f;
};
}
extern "C" void ActorEquipManager_Equip_SpellItem_ptr64_MagicEquipParams(Struct_1406de5c0*, void*, TESForm*, void*);
extern "C" long long BGSEquipSlot_GetLeftHandSlot();  // 14038fa30
extern "C" long long BGSEquipSlot_GetRightHandSlot();  // 14038fa40
extern "C" long long BGSEquipSlot_GetVoiceSlot();  // 14038fa60
extern "C" void ActorEquipManager_EquipSpell(Struct_1406de5c0*, TESObjectREFR*, SpellItem*, long long);  // 1406dc4f0
struct Tmp {
    void* p;
    bool f;
};
extern "C" void ActorEquipManager_EquipMagicItem(Struct_1406de5c0*, Actor*, TESForm*, Tmp*);  // 1406dec80
namespace {
// Struct_1406dc610_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406dc610_form {
    unsigned char _pad_0[0x198];
    unsigned short weaponFlags;  // 198  src: GUESS (low)
};
static_assert(sizeof(Struct_1406dc610_form) == 0x19A, "Struct_1406dc610_form layout");
}
namespace {
// Struct_1406dc610_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406dc610_e {
    long long form;                    // 00  src: GUESS (low)
    long long unk08;                    // 08
    long long extraList;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406dc610_e) == 0x18, "Struct_1406dc610_e layout");
}
extern "C" char* BGSEquipType_GetEquipSlotForForm(TESForm* object);  // 1401d7470
extern "C" char BGSEquipSlot_CheckForSlotConflict(BGSEquipSlot* self, void* x);  // 14038f910
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" void AIProcess_GetItemsInSlot(AIProcess* self, BGSEquipSlot* key, char* out);  // 1406eb000
extern "C" void* TESObjectREFR_GetInventoryChanges(char* actor);  // 14022b2c0
extern "C" BaseExtraList* InventoryEntryData_GetWornExtra(InventoryEntryData* entry, char flag);  // 140228e10
extern "C" void DisplacedItems_AddDisplacedItem(SavedEquipEntry* list, long long form, BaseExtraList* entry, long long a4);  // 1406dde60
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* functor, unsigned cap, unsigned elemSize);  // 140ce0a20
extern "C" void BSScrapArrayAllocator_Deallocate(char* arr);  // 140ce11f0
extern "C" void BSTArrayBase_dtor_e0ca0(char* base);  // 140ce0ca0
extern "C" void ActorEquipManager_EquipObject_dc310(Struct_1406de5c0* mgr, Actor* actor, TESBoundObject* object, BaseExtraList* extra, unsigned count, long long slot, unsigned char queue, unsigned char force, unsigned char sounds, unsigned char apply);  // 1406dc310
extern "C" char* DAT_1431df300;
extern "C" char vtbl_1417e16e8[];
namespace {
// scrap array {allocator +0, data +8, capacity +0x10} + base {size +0x18}
struct Scrap {
    unsigned long long a0;
    char** data;
    unsigned cap;
    unsigned pad;
    unsigned size;
    unsigned pad2;
};
static_assert(sizeof(Scrap) == 0x20, "scrap array");
}
struct PlayerCharacter;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_14191e1e8[];
extern "C" void ActorEquipManager_UnequipSpell_dcd30(Struct_1406de5c0* a, Actor* b, void* c, BGSEquipSlot* d);  // 1406dcd30
extern "C" unsigned long long AIProcess_GetEquippedLeftHand(char* a);  // 1406eb4a0
extern "C" unsigned long long AIProcess_GetEquippedRightHand(char* a);  // 1406eb4b0
extern "C" unsigned int sub_140778cb0(char* a);
namespace {
struct UnequipVisitor {
    void* vt;
    char* actor;
    ~UnequipVisitor() {}
};
}
extern "C" unsigned int InventoryEntryData_GetCountDelta(char* a);  // 140228e80
extern "C" unsigned long long ActorEquipManager_UnequipObject(Struct_1406de5c0* self, Actor* actor, long long item, BaseExtraList* list, unsigned count, long long handSlot, unsigned char queue, unsigned char force, unsigned char silent, unsigned char applyNow, long long slotToReplace);  // 1406dcb00
extern "C" long long ActorEquipManager_GetDesiredUnequipSlot(Struct_1406de5c0*, Actor*, void*);  // 1406dd720
extern "C" void ActorEquipManager_FinishEquipItem(Struct_1406de5c0*, Actor*, TESBoundObject*, void*);  // 1406df010
extern "C" void ActorEquipManager_EquipObject_df550(Struct_1406de5c0*, Actor*, TESShout*, void*);  // 1406df550
namespace {
struct Entry {
    TESForm* form;  // src: GUESS (medium)
    void* extra;
};
struct ScrapAlloc {
    void* heap;
    Entry* data;
    unsigned cap;
};
struct ScrapArr : ScrapAlloc {
    unsigned size;
    __forceinline ScrapArr() {
        heap = 0;
        data = 0;
        cap = 0;
        ((void (*)(void*))BSTArrayBase_ctor)(&size);
    }
    __forceinline ~ScrapArr() {
        if (data) {
            ((void (*)(void*))BSScrapArrayAllocator_Deallocate)(this);
            size = 0;
        }
        ((void (*)(void*))BSTArrayBase_dtor_e0ca0)(&size);
    }
    __forceinline Entry* begin() { return size == 0 ? 0 : data; }
    __forceinline Entry* end() { return size == 0 ? 0 : data + size; }
};
}
namespace {
// Struct_1406dcfc0_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406dcfc0_unk00_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1406dcfc0_unk00_el) == 0x18, "Struct_1406dcfc0_unk00_el layout");
}
namespace {
// Struct_1406dcfc0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1406dcfc0_unk00 {
    unsigned char _pad_0[0x680];
    long long unk680;  // 680
};
static_assert(sizeof(Struct_1406dcfc0_unk00) == 0x688, "Struct_1406dcfc0_unk00 layout");
}
namespace {
// Struct_1406dcfc0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406dcfc0_tlsSlot {
    Struct_1406dcfc0_unk00* threadData;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1406dcfc0_tlsSlot) == 0x8, "Struct_1406dcfc0_tlsSlot layout");
}
namespace {
// Struct_1406dcfc0_recordArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1406dcfc0_recordArray {
    Struct_1406dcfc0_unk00_el* records;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1406dcfc0_recordArray) == 0x18, "Struct_1406dcfc0_recordArray layout");
}
extern "C" long long BGSEquipType_GetFormAsEquipType(long long param_1);  // 1401d7310
extern "C" unsigned DAT_14369a278;
extern "C" void* DAT_1420ac038;
extern "C" void* DAT_1420ac080;
extern "C" char DAT_141b58f80[];
extern "C" bool InventoryEntryData_HasExtra(long long* ev, char key);  // 1402286c0
extern "C" void SendHUDMessage_ShowHUDMessage(void* obj, const char* name, bool flag);  // 140991a30
extern "C" long long BGSEquipSlot_GetEitherHandSlot();  // 14038fa50
extern "C" bool sub_1406de4c0(char* self, Actor* actor, TESForm* form, long long v22);
extern "C" unsigned long long Actor_GetEquippedPower(char* a);  // 1406d7090
extern "C" unsigned long long Actor_GetEquippedShout(char* a);  // 1406d7070
namespace {
struct OutSlot {
    long long value;  // src: GUESS (low)
    char flag;  // src: GUESS (low)
};
}
extern "C" BaseExtraList* InventoryChanges_WearingObject(void*, TESBoundObject*, int, char);  // 140234260
namespace {
// Struct_1406df010_outSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1406df010_outSlot {
    void* slotForm;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1406df010_outSlot) == 0x8, "Struct_1406df010_outSlot layout");
}
extern "C" bool BGSEquipSlot_IsHandedSlot(void*);  // 14038fa70
extern "C" void AIProcess_ClearEquippedItem(void*, TESBoundObject*, void*);  // 1406eb260
extern "C" void Actor_StoreReplacedItemType(Actor*, void*);  // 14067e8d0
extern "C" void UIUtils_PlayMenuSound_920a0(const char*);  // 1409920a0
extern "C" void* PlayerCharacter_GetLastOneHandItem(void*, int);  // 140778d60
extern "C" void PlayerCharacter_SetLastOneHandItem(PlayerCharacter* self, int idx, TESBoundObject* obj);  // 140778cd0
extern "C" void ActorEquipManager_RestoreLastOneHandItem(Struct_1406de5c0*, void*, SpellItem*, void*);  // 1406dd7b0
extern "C" long long Actor_ClearProcessFlag8(void*);  // 1406c9110
extern "C" char str_14191e218[];
extern "C" __declspec(thread) unsigned long long tls_slotCurrentlyBeingReplaced;
struct BGSEquipType;
struct TESForm;
// Opaque_1406dd5b0_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1406dd5b0_ctx;
struct Actor;
struct BGSEquipSlot;
struct SpellItem;
struct TESBoundObject;
struct Self;
extern "C" void Actor_EquipObject_de040(void* a, Actor* b, void* c, ActorEquipCache* d);  // 1406de040

// sub_1406dc220  name: ActorEquipManager::EquipObject  // src: FO4_PDB (?EquipObject@ActorEquipManager@@QEAA_NPEAVActor@@AEBVBGSObjectInstance@@IIPEBVBGSEquipSlot@@_N3333@Z, matched within its source file (tools: small pool), confidence: medium: score 11.5, gap 4.1)
// sub_1406dc220 -- find first usable list entry of c, build a request record and dispatch via sub_1406de920
void ActorEquipManager::EquipObject(Actor* target /* src: GUESS (low) */, Struct_1406c93b0* listHead /* src: GUESS (medium) */, unsigned flags /* src: GUESS (low) */, long long resultRef /* src: GUESS (low) */) {
    SKD_FN(1406dc220);
    Struct_1406de5c0* ctx /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    if (target != 0 && listHead != 0 && listHead->item != nullptr) {
        if (resultRef == 0) resultRef = ActorEquipManager_GetDesiredEquipSlot(ctx, target, listHead->item);  // retail 0x1406dc24f: rcx=ctx, rdx=target, r8=*listHead (callee reads +0x1a)
        Node* node = (Node*)listHead->unk08;  // src: GUESS (high)
        long long found = 0;  // src: GUESS (medium)
        // walk the list until the first entry that passes the filter
        do {
            if (node == 0 || node->data == 0) break;
            if (ExtraDataList_IsWorn(node->data, 1, 0) == 0) found = (long long)node->data;
            node = node->next;
        } while (found == 0);
        Rec rec;  // src: GUESS (high)
        rec.z = 0;
        rec.k = 0x10001;
        rec.f = 0;
        rec.x = found;
        rec.d = flags;
        rec.e = resultRef;
        ActorEquipManager_EquipItemInternal(ctx, target, (long long)listHead->item, &rec);
    }
}

// sub_1406dc4f0  name: ActorEquipManager::EquipSpell  // src: COMMONLIB (CommonLibSSE-po3)
void ActorEquipManager::EquipSpell(TESObjectREFR* actor /* src: GUESS (medium) */, SpellItem* spell /* src: GUESS (medium) */, long long slotId /* src: GUESS (low) */) {
    SKD_FN(1406dc4f0);
    Struct_1406de5c0* self /* src: GUESS (high) */ = (Struct_1406de5c0*)this;
    if (actor && spell) {
        // slot 0 means no slot was given, so ask the validator for one
        if (slotId == 0) slotId = ActorEquipManager_GetDesiredEquipSlot(self, (Actor*)actor, spell);
        struct {
            long long v;
            char f;
        } equipData;  // src: GUESS (medium)
        equipData.f = 0;
        equipData.v = slotId;
        ActorEquipManager_Equip_SpellItem_ptr64_MagicEquipParams(self, actor, spell, &equipData);
    }
}

// sub_1406dc560  name: ActorEquipManager::EquipSpellForSlot  // src: GUESS (confidence: medium) (dispatches k to one of three values, then calls EquipSpell)
void ActorEquipManager::EquipSpellForSlot(PlayerCharacter* apActor /* name src: FO4_PDB */, SpellItem* apSpell /* name src: FO4_PDB */, int aeSource /* name src: FO4_PDB */) {
    SKD_FN(1406dc560);
    Struct_1406de5c0* manager /* src: GUESS (medium) */ = (Struct_1406de5c0*)this;
    // Both actor and spell must be non-null before anything is equipped.
    if (apActor && apSpell) {
        long long value;  // src: GUESS (low)
        if (aeSource == 0)
            value = BGSEquipSlot_GetLeftHandSlot();
        else if (aeSource == 1)
            value = BGSEquipSlot_GetRightHandSlot();
        else {
            if (aeSource != 2) return;
            value = BGSEquipSlot_GetVoiceSlot();
        }
        ActorEquipManager_EquipSpell(manager, apActor, apSpell, value);
    }
}

// sub_1406dc5d0  name: ActorEquipManager::EquipShout  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1406dc5d0 -- forwarding wrapper: if both args non-null, call sub_1406dec80(a,b,c,&{0,false}).
void ActorEquipManager::EquipShout(Actor* actor /* src: GUESS (medium) */, TESShout* shout /* src: GUESS (medium) */) {
    SKD_FN(1406dc5d0);
    Struct_1406de5c0* manager /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    // Both actor and shout must be set before the equip call is forwarded.
    if (actor && shout) {
        Tmp t = {0, false};
        ActorEquipManager_EquipMagicItem(manager, actor, shout, &t);
    }
}

// sub_1406dc610  name: ActorEquipManager::EquipSummonedWeapon  // src: LE_MAP (?EquipSummonedWeapon@ActorEquipManager@@QAEXPAVActor@@PAVTESBoundObject@@AAVDisplacedItems@@PBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.7, gap 5.4)
// Written from the retail asm (gaps6, 2026-11-22). slot = a5 or sub_1401d7470(object). Unless the actor is the player
// (DAT_1431df300) and the slot is both default slots (sub_14038fa30 / sub_14038fa40 via sub_14038f910, slot flag
// +0x38 bit 0): sub_1406eb000(process +0xf8, slot, &scrap) lists {form, extra} pairs; magic items (sub_1401e71b0) and
// form type 0x1f are appended to a4 as {form, 0, extra}; other forms (not a type 0x29 with +0x198 bit 0x2000) are
// looked up in the actor's inventory (sub_14022b2c0 -> sub_140234120 -> sub_140228e10) and added by sub_1406dde60.
// Then sub_1406dc310(a1, actor, object, 0, 1, slot, 0, 1, 1, 1).
void ActorEquipManager::EquipSummonedWeapon(Actor* actor /* src: GUESS (high) */, TESBoundObject* object /* src: GUESS (high) */, SavedEquipEntry* list /* src: GUESS (medium) */, char* slotIn /* src: GUESS (medium) */) {
    SKD_FN(1406dc610);
    Struct_1406de5c0* mgr /* src: GUESS (medium) */ = (Struct_1406de5c0*)this;
    if (!actor || !object)
        return;
    AIProcess* proc = (AIProcess*)(*(char**)&actor->currentProcess);  // src: GUESS (medium) (actor+0xf8 process pointer)
    BGSEquipSlot* slot = (BGSEquipSlot*)(slotIn ? slotIn : BGSEquipType_GetEquipSlotForForm(object));  // src: GUESS (medium) (equip slot, from a5 or object)
    bool both = false;  // src: GUESS (medium) (both default slots flagged)
    if ((((char*)slot)[0x38] & 1) && slot->CheckForSlotConflict((BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetLeftHandSlot)()) && slot->CheckForSlotConflict((BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetRightHandSlot)()))
        both = true;
    if (proc && (((char*)actor) != TESObjectREFR_pPlayerRefr || !both)) {
        Scrap s;  // src: GUESS (medium) (scratch array filled by sub_1406eb000)
        s.a0 = 0;
        s.data = nullptr;
        s.cap = 0;
        BSTArrayBase_ctor((char*)&s.size);
        AIProcess_GetItemsInSlot(proc, slot, (char*)&s);
        char** it = s.size ? s.data : nullptr;  // src: GUESS (low) (iterator over {form, extra} pairs)
        for (;;) {
            char** end = s.size ? s.data + 2 * (unsigned long long)s.size : nullptr;  // src: GUESS (low) (end of pairs)
            if (it == end)
                break;
            TESBoundObject* form = (TESBoundObject*)it[0];  // src: GUESS (medium) (form from scrap pair) [retyped form -> TESBoundObject: GUESS (confidence: medium), read off the code]
            if (form->TESForm::IsMagicItem() || (*(unsigned char*)(it[0] + 0x1a) == 0x1f)) {
                char* extra = it[1];  // src: GUESS (medium) (extra data from scrap pair)
                if (form) {
                    void* f[2];  // src: GUESS (low) (functor for sub_140ce0a20)
                    f[0] = vtbl_1417e16e8;
                    f[1] = list;
                    unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)((long long*)list + 2), f, list->slot, 0x18);  // src: GUESS (low) (index of new list entry)
                    if (idx != 0xffffffffu) {
                        Struct_1406dc610_e* e = (Struct_1406dc610_e*)((long long*)list->handle + 3 * (unsigned long long)idx);  // src: GUESS (low) (new 0x18-byte entry)
                        e->form = (long long)form;
                        e->unk08 = 0;
                        e->extraList = (long long)extra;
                    }
                }
            } else if (form && (form->formType != 0x29 || !((((Struct_1406dc610_form*)form)->weaponFlags >> 0xd) & 1))) {
                InventoryChanges* inv = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)actor);  // src: GUESS (medium) (actor inventory)
                InventoryEntryData* entry = (InventoryEntryData*)inv->GetObjectInList(form, 1, 0);  // src: GUESS (medium) (inventory entry for form)
                if (entry) {
                    BaseExtraList* data = InventoryEntryData_GetWornExtra(entry, 0);  // src: GUESS (low) (entry data)
                    DisplacedItems_AddDisplacedItem(list, (long long)form, data, 0);
                }
            }
            it += 2;
        }
        if (s.data) {
            BSScrapArrayAllocator_Deallocate((char*)&s);
            s.size = 0;
        }
        BSTArrayBase_dtor_e0ca0((char*)&s.size);
    }
    ActorEquipManager_EquipObject_dc310(mgr, actor, object, 0, 1, (long long)slot, 0, 1, 1, 1);
}

// sub_1406dc8a0  name: ActorEquipManager::UnequipAll  // src: GUESS (confidence: medium) (visits worn items, then unequips spell and 0x16-type form per slot via sub_1406dcd30)
// Unequip-all dispatch: optional visitor pass over the actor, then per-slot dispatch to sub_1406dcd30.
long long ActorEquipManager::UnequipAll(Actor* actor /* src: GUESS (high) */) {
    SKD_FN(1406dc8a0);
    Struct_1406de5c0* self /* src: GUESS (medium) */ = (Struct_1406de5c0*)this;
    if (actor) {
        if ((long long)actor == ((long long)TESObjectREFR_pPlayerRefr))
            sub_140778cb0((char*)g_pPlayer);
        InventoryChanges* wornItems = (InventoryChanges*)(((unsigned long long (*)(char*))TESObjectREFR_GetInventoryChanges)((char*)actor));  // src: GUESS (medium)
        if (wornItems) {
            UnequipVisitor unequipVisitor;  // src: GUESS (medium)
            unequipVisitor.vt = UnequipAllVisitor_vftable;
            unequipVisitor.actor = (char*)actor;
            wornItems->VisitWornItems(&unequipVisitor);
        }
    }
    TESForm* spell = (TESForm*)AIProcess_GetEquippedLeftHand((char*)actor->currentProcess);  // src: GUESS (medium)
    if (spell && spell->formType == FormType::kSpell) {
        BGSEquipSlot* spellArg = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (low)
        ActorEquipManager_UnequipSpell_dcd30(self, actor, spell, spellArg);
    }
    TESForm* rawForm = (TESForm*)AIProcess_GetEquippedRightHand((char*)actor->currentProcess);  // src: GUESS (low)
    TESForm* form = rawForm;  // src: GUESS (medium)
    if (rawForm) {
        if (form->formType == 0x16) {
            BGSEquipSlot* formArg = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetRightHandSlot)();  // src: GUESS (low) [retyped formArg -> BGSEquipSlot: GUESS (confidence: low), read off the code]
            ActorEquipManager_UnequipSpell_dcd30(self, actor, form, formArg);  // src: GUESS (low)
            return (long long)formArg;  // src: GUESS (low)
        }
    }
    return (long long)rawForm;
}

// sub_1406dc980  name: ActorEquipManager::UnequipItem  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; ActorEquipManager::UnequipItem: takes an inventory entry off for a slot, once for each hand; the packages that need free hands call it)
void ActorEquipManager::UnequipItem(Actor* actor /* src: GUESS (low) */, InventoryEntryData* slotInfo /* src: GUESS (medium) */, BGSEquipSlot* itemForm /* src: GUESS (low) */) {
    SKD_FN(1406dc980);
    Struct_1406de5c0* equipManager /* src: GUESS (medium) */ = (Struct_1406de5c0*)this;
    if (!actor || !slotInfo)
        return;

    TESForm* form = (TESForm*)(*(long long*)slotInfo);  // src: GUESS (medium) first word of slotInfo is the form
    if (!form)
        return;

    // Lookups keyed by the slot info: flag 1 and flag 0 variants (InventoryEntryData::GetWornExtra)
    BaseExtraList* formWithFlag1 = InventoryEntryData_GetWornExtra(slotInfo, 1);  // src: GUESS (low)
    BaseExtraList* formWithFlag0 = InventoryEntryData_GetWornExtra(slotInfo, 0);  // src: GUESS (low)
    unsigned int extraCount;  // src: GUESS (low)
    if (form->formType == 0x2A)
        extraCount = InventoryEntryData_GetCountDelta((char*)slotInfo);
    else
        extraCount = 1;

    if (formWithFlag1 && formWithFlag0) {
        if (itemForm) {
            if ((long long)itemForm != BGSEquipSlot_GetRightHandSlot())
                formWithFlag0 = formWithFlag1;
        } else {
            long long emptyHandle = BGSEquipSlot_GetLeftHandSlot();  // src: GUESS (low)
            ActorEquipManager_UnequipObject(equipManager, actor, (long long)form, formWithFlag1, extraCount, emptyHandle, 0, 0, 1, 0, 0);
            itemForm = (BGSEquipSlot*)BGSEquipSlot_GetRightHandSlot();
        }
        ActorEquipManager_UnequipObject(equipManager, actor, (long long)form, formWithFlag0, extraCount, (long long)itemForm, 0, 0, 1, 0, 0);
        return;
    }

    if (formWithFlag1 || formWithFlag0) {
        long long emptyHandleB;  // src: GUESS (low)
        if (formWithFlag1) {
            formWithFlag0 = formWithFlag1;
            emptyHandleB = BGSEquipSlot_GetLeftHandSlot();
        } else {
            emptyHandleB = BGSEquipSlot_GetRightHandSlot();
        }
        ActorEquipManager_UnequipObject(equipManager, actor, (long long)form, formWithFlag0, extraCount, emptyHandleB, 0, 0, 1, 0, 0);
    }
}

// sub_1406dcd30  name: ActorEquipManager::UnequipSpell  // src: LE_MAP (?UnequipSpell@ActorEquipManager@@QAEXPAVActor@@PAVSpellItem@@PBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void ActorEquipManager::UnequipSpell(Actor* entry /* src: GUESS (low) */, TESBoundObject* container /* src: GUESS (low) */, BGSEquipSlot* handle /* src: GUESS (low) */) {
    SKD_FN(1406dcd30);
    Struct_1406de5c0* self /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    if (entry && container) {
        if (handle == 0) handle = (BGSEquipSlot*)ActorEquipManager_GetDesiredUnequipSlot(self, entry, container);
        struct {
            long long value;  // src: GUESS (low)
            char flag;  // src: GUESS (low)
        } payload;  // src: GUESS (low)
        payload.flag = 0;
        payload.value = (long long)handle;
        ActorEquipManager_FinishEquipItem(self, entry, container, &payload);
    }
}

// sub_1406dcda0  name: ActorEquipManager::UnequipSpell  // src: LE_MAP (?UnequipSpell@ActorEquipManager@@QAEXPAVActor@@PAVSpellItem@@W4CastingSource@MagicSystem@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.6, gap 3.7)
void ActorEquipManager::UnequipSpell(Actor* b /* src: GUESS (low) */, TESBoundObject* c /* src: GUESS (low) */, int sel /* src: GUESS (medium) */) {
    SKD_FN(1406dcda0);
    Struct_1406de5c0* manager /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    // b and c must both be present before a getter is chosen
    if (b && c) {
        BGSEquipSlot* v;  // src: GUESS (low) selected getter result, passed on as the fourth argument
        if (sel == 0)
            v = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetLeftHandSlot)();
        else if (sel == 1)
            v = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetRightHandSlot)();
        else if (sel == 2)
            v = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetVoiceSlot)();
        else
            return;
        ActorEquipManager_UnequipSpell_dcd30(manager, b, c, v);
    }
}

// sub_1406dce10  name: ActorEquipManager::UnequipShout  // src: LE_MAP (?UnequipShout@ActorEquipManager@@QAEXPAVActor@@PAVTESShout@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.5, gap 7.0)
// sub_1406dce10 -- if both a2 and a3 are non-null: sub_1406df550(a1, a2, a3, &{0,0}).
void ActorEquipManager::UnequipShout(Actor* first /* src: GUESS (low) */, TESShout* second /* src: GUESS (low) */) {
    SKD_FN(1406dce10);
    Struct_1406de5c0* manager /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    if (first != 0 && second != 0) {
        // sub_1406df550 is ActorEquipManager::EquipObject; the zeroed block is its default options.
        struct {
            long long a;
            char b;
        } zeroArg;  // src: GUESS (low) zero-initialised argument block
        zeroArg.a = 0;
        zeroArg.b = 0;
        ActorEquipManager_EquipObject_df550(manager, first, second, &zeroArg);
    }
}

// sub_1406dce50  name: ActorEquipManager::UnequipSlot  // src: FO4_PDB (?UnequipSlot@ActorEquipManager@@QEAA_NPEAVActor@@PEBVBGSEquipSlot@@_N2@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406dce50 -- collect the (form, extra) pairs the actor's process (actor+0xf8) yields for `x`
// (sub_1406eb000, into a BSScrapArray of 16-byte entries) and re-equip each: spells-type forms (formType 0x16)
// through sub_1406dcd30, everything else through sub_1406dcb00 with the given `flag`.
// EH unwind map: scrap array dtor sub_1406df820.
void ActorEquipManager::UnequipSlot(Actor* actor /* src: GUESS (medium) */, BGSEquipSlot* query /* src: GUESS (low) */, bool flag /* src: GUESS (medium) */) {
    SKD_FN(1406dce50);
    Struct_1406de5c0* self /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    if (!actor) return;
    if (!query) return;
    AIProcess* process = actor->currentProcess;  // src: GUESS (low)
    if (!process) return;
    ScrapArr arr;  // src: GUESS (medium) -- BSScrapArray of (form, extra) entries
    ((void (*)(AIProcess*, BGSEquipSlot*, void*))AIProcess_GetItemsInSlot)(process, query, &arr);  // src: GUESS (low)
    for (Entry* e = arr.begin(); e != arr.end(); ++e) {  // src: GUESS (medium) -- iterator over arr
        TESForm* form = e->form;  // src: GUESS (medium)
        if (form) {
            if (form->formType == 0x16)
                ((void (*)(Struct_1406de5c0*, Actor*, void*, void*))ActorEquipManager_UnequipSpell_dcd30)(self, actor, form, e->extra);
            else
                ((void (*)(Struct_1406de5c0*, Actor*, void*, void*, int, void*, bool, bool, bool, bool, void*))ActorEquipManager_UnequipObject)(self, actor, form, 0, 1, e->extra, flag, true, false, false, 0);
        }
    }
}

// sub_1406dcfc0  name: ActorEquipManager::UnequipSummonedWeapon  // src: LE_MAP (?UnequipSummonedWeapon@ActorEquipManager@@QAEXPAVActor@@AAVDisplacedItems@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 9.1)
void ActorEquipManager::UnequipSummonedWeapon(Actor* actorHandle /* src: GUESS (low) */, void* recordArray__p) {
    SKD_FN(1406dcfc0);
    Struct_1406de5c0* equipManager /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    Struct_1406dcfc0_recordArray* recordArray /* src: GUESS (medium) */ = (Struct_1406dcfc0_recordArray*)recordArray__p;
    if (actorHandle) {
        long long* cursor = 0;  // src: GUESS (medium)
        if (recordArray->count)
            cursor = (long long*)recordArray->records;
        Struct_1406dcfc0_tlsSlot* tlsSlot = (Struct_1406dcfc0_tlsSlot*)((char*)__readgsqword(0x58) + 8 * (unsigned long long)g_tls_index);  // src: GUESS (medium)
        for (;;) {
            unsigned long long count = recordArray->count;  // src: GUESS (medium)
            long long* end = count ? (long long*)(recordArray->records)[count].unk00 : 0;  // src: GUESS (medium)
            if (cursor == end)
                return;
            BGSEquipType* resolved = (BGSEquipType*)BGSEquipType_GetFormAsEquipType(*cursor);  // src: GUESS (low)
            BGSEquipSlot* keyValue = (BGSEquipSlot*)(resolved ? (long long)resolved->GetEquipSlot() : 0);  // src: GUESS (low)
            BGSEquipSlot* cachedObj = (BGSEquipSlot*)(tlsSlot->threadData)->unk680;  // src: GUESS (low)
            if (cachedObj && cachedObj->CheckForSlotConflict(keyValue)) {
                cursor += 3;  // one 0x18-byte record = 3 qwords
                continue;
            }
            TESForm* form = (TESForm*)(*cursor);  // src: GUESS (medium)
            if (form->formType != FormType::kSpell) {
                ((void (*)(Struct_1406de5c0* param_1, Actor* param_2, long long param_3, long long param_4, unsigned param_5, long long param_6, unsigned char param_7, unsigned char param_8, unsigned char param_9, unsigned char param_10))ActorEquipManager_EquipObject_dc310)(equipManager, actorHandle, (long long)form, cursor[1], 1, 0, 0, 0, 1, 0);
                cursor += 3;
                continue;
            }
            // splitlocal_fix: retail stack record rsp+0x50..0x59 {v15 +0x0, v16 +0x8} as ONE object (were separate locals)
            alignas(16) unsigned char slf_v15[0x0 + 0x10];
            using slf_v15_t0 = long long;
            slf_v15_t0& spellArg = *reinterpret_cast<slf_v15_t0*>(slf_v15 + 0x0 + 0x0);  // src: GUESS (low)
            static_assert(sizeof(slf_v15_t0) <= 0x8, "splitlocal_fix: v15 overruns its retail slot");
            using slf_v15_t1 = unsigned char;
            slf_v15_t1& spellFlag = *reinterpret_cast<slf_v15_t1*>(slf_v15 + 0x0 + 0x8);  // src: GUESS (low)
            static_assert(sizeof(slf_v15_t1) <= 0x1, "splitlocal_fix: v16 overruns its retail slot");
            spellArg = cursor[2];
            spellFlag = 0;
            ActorEquipManager_Equip_SpellItem_ptr64_MagicEquipParams(equipManager, &((long long)actorHandle), form, &spellArg);
            cursor += 3;
        }
    }
}

// sub_1406dd100  name: ActorEquipManager::ToggleEquipItem  // src: FO4_PDB (?ToggleEquipItem@ActorEquipManager@@QEAA_NPEAVActor@@AEBVHandle@InventoryInterface@@IPEBVBGSEquipSlot@@_N3@Z, matched within its source file (tools: small pool), confidence: high: second source: the LE pair found the same way)
// sub_1406dd100: dispatches a (possibly two-handed) UI/input event record a3 to the per-hand handlers
// sub_1406dcb00 / sub_1406dc310, with a "UIMenuCancel" shortcut for the cancel key on the main menu object.
void ActorEquipManager::ToggleEquipItem(Actor* eventSource /* src: GUESS (low) */, Struct_1406dd100* ev /* src: GUESS (medium) */, long long hand /* src: GUESS (low) */, bool twoHanded /* src: GUESS (low) */) {
    SKD_FN(1406dd100);
    Struct_1406de5c0* manager /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    TESForm* form = (TESForm*)ev->item;  // src: GUESS (medium)
    BaseExtraList* primaryItem = (BaseExtraList*)((long long (*)(long long* ev, char which))InventoryEntryData_GetWornExtra)((long long*)ev, 1);  // src: GUESS (low)
    BaseExtraList* secondaryItem = (BaseExtraList*)((long long (*)(long long* ev, char which))InventoryEntryData_GetWornExtra)((long long*)ev, 0);  // src: GUESS (low) [retyped secondaryItem -> BaseExtraList: GUESS (confidence: low), read off the code]
    int ammoCount;  // src: GUESS (low)
    if (form->formType == FormType::kAmmo)
        ammoCount = ((int (*)(long long* ev))InventoryEntryData_GetCountDelta)((long long*)ev);
    else
        ammoCount = 1;

    // Cancel key on the main menu object: route to the menu-cancel shortcut.
    if (eventSource && ((long long)eventSource) == ((long long)TESObjectREFR_pPlayerRefr) && InventoryEntryData_HasExtra((long long*)ev, 0x3d)) {
        if (primaryItem || secondaryItem)
            SendHUDMessage_ShowHUDMessage(sCantUnequipGeneric, str_UIMenuCancel, true);
        else
            SendHUDMessage_ShowHUDMessage(sCantEquipGeneric, str_UIMenuCancel, true);
        return;
    }

    if (primaryItem) {
        if (secondaryItem) {
            if (twoHanded) {
                if (hand) {
                    if (hand == BGSEquipSlot_GetRightHandSlot())
                        ActorEquipManager_UnequipObject(manager, eventSource, (long long)form, secondaryItem, ammoCount, hand, false, false, true, false, 0);
                    else
                        ActorEquipManager_UnequipObject(manager, eventSource, (long long)form, primaryItem, ammoCount, hand, false, false, true, false, 0);
                } else {
                    long long hHand = BGSEquipSlot_GetLeftHandSlot();
                    ActorEquipManager_UnequipObject(manager, eventSource, (long long)form, primaryItem, ammoCount, hHand, false, false, true, false, 0);
                    hHand = BGSEquipSlot_GetRightHandSlot();
                    ActorEquipManager_UnequipObject(manager, eventSource, (long long)form, secondaryItem, ammoCount, hHand, false, false, true, false, 0);
                }
            }
            return;
        }
    } else if (!secondaryItem) {
        long long who = 0;  // src: GUESS (low)
        int64_t* ext = (int64_t*)ev->unk08;  // src: GUESS (low)
        if (ext) {
            long long extHead = *ext;  // src: GUESS (low)
            if (extHead)
                who = extHead;
        }
        ((void (*)(char* a1, Actor* a2, long long v5, long long who, int v13, long long hand, bool b0, bool b1, bool b2, bool b3))ActorEquipManager_EquipObject_dc310)((char*)manager, eventSource, (long long)form, who, ammoCount, hand, false, false, true, false);
        return;
    }

    long long otherItem;  // src: GUESS (low)
    if (primaryItem) {
        secondaryItem = primaryItem;
        otherItem = BGSEquipSlot_GetLeftHandSlot();
    } else {
        otherItem = BGSEquipSlot_GetRightHandSlot();
    }
    BGSEquipType* extra = (BGSEquipType*)BGSEquipType_GetFormAsEquipType((long long)form);  // src: GUESS (low)
    long long target;  // src: GUESS (low)
    if (extra)
        target = (long long)extra->GetEquipSlot();
    else
        target = 0;
    bool useAlt = hand && hand != otherItem && (target == BGSEquipSlot_GetEitherHandSlot() || sub_1406de4c0((char*)manager, eventSource, form, target));  // src: GUESS (low)
    if (((int (*)(long long* ev))InventoryEntryData_GetCountDelta)((long long*)ev) > 1 && useAlt) {
        ((void (*)(char* a1, Actor* a2, long long v5, long long who, int v13, long long hand, bool b0, bool b1, bool b2, bool b3))ActorEquipManager_EquipObject_dc310)((char*)manager, eventSource, (long long)form, 0, ammoCount, hand, false, false, true, false);
        return;
    }
    if (twoHanded) {
        if (ActorEquipManager_UnequipObject(manager, eventSource, (long long)form, secondaryItem, ammoCount, otherItem, false, false, true, false, 0))
            secondaryItem = 0;
        if (useAlt)
            ((void (*)(char* a1, Actor* a2, long long v5, long long who, int v13, long long hand, bool b0, bool b1, bool b2, bool b3))ActorEquipManager_EquipObject_dc310)((char*)manager, eventSource, (long long)form, (long long)secondaryItem, ammoCount, hand, false, false, true, false);
    }
}

// sub_1406dd410  name: ActorEquipManager::ToggleEquipSpell  // src: FO4_PDB (?ToggleEquipSpell@ActorEquipManager@@QEAAXPEAVActor@@PEAVSpellItem@@PEBVBGSEquipSlot@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.1, 3.4 above the next one)
// sub_1406dd410: resolve-and-dispatch helper (compare v4/a2 fields, call 1406df010 or 1406de5c0)
long long ActorEquipManager::ResolveEquipAction(Actor* actor /* src: GUESS (medium) */, TESBoundObject* key /* src: GUESS (low) */, char* cached /* src: GUESS (low) */) {
    SKD_FN(1406dd410);
    Struct_1406de5c0* ctx /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    struct Arg {
        char* v;
        char b;
    };
    typedef long long (*Fn0)();
    typedef long long (*Fn4)(long long, long long*, long long, long long*);
    long long cachedHandle = (long long)cached;  // src: GUESS (low) (initial value taken from a4)
    long long compare;  // src: GUESS (low) (compared against both lookup results, also returned)
    if (!cached)
        cachedHandle = ActorEquipManager_GetDesiredEquipSlot(ctx, actor, key);
    compare = BGSEquipSlot_GetLeftHandSlot();
    bool matched = false;  // src: GUESS (medium) (set when a lookup matches the key)
    if (cachedHandle == compare && (long long)actor->selectedSpells[0] == (long long)key) {
        matched = true;
    } else {
        compare = BGSEquipSlot_GetRightHandSlot();
        if (cachedHandle == compare && (long long)actor->selectedSpells[1] == (long long)key) {
            matched = true;
        } else {
            compare = Actor_GetEquippedPower((char*)actor);  // src: GUESS (low)
            if (compare == (long long)key)
                matched = true;
        }
    }
    if (matched) {
        if (actor && key) {
            if (!cachedHandle)
                cachedHandle = ((long long (*)(Struct_1406de5c0* a1, Actor* a2, long long a3))ActorEquipManager_GetDesiredUnequipSlot)(ctx, actor, (long long)key);
            Arg t;
            t.v = (char*)cachedHandle;
            t.b = 0;
            return ((long long (*)(Struct_1406de5c0* a1, Actor* a2, TESBoundObject* a3, char** a4))ActorEquipManager_FinishEquipItem)(ctx, actor, key, (char**)&t);
        }
    } else if (actor && key) {
        if (!cachedHandle)
            cachedHandle = ActorEquipManager_GetDesiredEquipSlot(ctx, actor, key);
        Arg t;
        t.v = (char*)cachedHandle;
        t.b = 0;
        return ((Fn4)ActorEquipManager_Equip_SpellItem_ptr64_MagicEquipParams)((long long)ctx, (long long*)actor, (long long)key, (long long*)&t);
    }
    return compare;  // src: GUESS (low)
}

// sub_1406dd510  name: ActorEquipManager::ToggleEquipShout  // src: LE_MAP (matched by hand, confidence: medium: body, callers; ActorEquipManager::ToggleEquipShout: takes a shout off if it is the selected power, else puts it on; the favorites menu calls it for shouts (form type 0x77))
// sub_1406dd510: dispatch on sub_1406d7070(a2) result vs a3, zeroed out-slot, returns rax.
unsigned long long ActorEquipManager::ToggleEquipShout(Actor* form /* src: GUESS (low) */, TESBoundObject* target /* src: GUESS (low) */) {
    SKD_FN(1406dd510);
    Struct_1406de5c0* self /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    unsigned long long lookup = Actor_GetEquippedShout((char*)form);  // src: GUESS (low)
    if (form) {
        if (lookup == (unsigned long long)target) {
            if (target) {
                OutSlot outSlot;  // src: GUESS (medium)
                outSlot.value = 0;
                outSlot.flag = 0;
                return ((long long (*)(char* a1, Actor* a2, TESBoundObject* a3, char** a4))ActorEquipManager_EquipObject_df550)((char*)self, form, target, (char**)&outSlot.value);
            }
        } else if (target) {
            OutSlot outSlot;  // src: GUESS (medium)
            outSlot.value = 0;
            outSlot.flag = 0;
            return ((unsigned long long (*)(char*, char*, char*, char**))ActorEquipManager_EquipMagicItem)((char*)self, (char*)form, (char*)target, (char**)&outSlot.value);
        }
    }
    return lookup;  // src: GUESS (low)
}

// sub_1406dd720  name: ActorEquipManager::GetDesiredUnequipSlot  // src: LE_MAP (?GetDesiredUnequipSlot@ActorEquipManager@@IAEPBVBGSEquipSlot@@PAVActor@@PAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1406dd720 -- if a2 and a2->+0xf8 are set: compare a3 against sub_1406eb4a0() / sub_1406eb4b0(a2->+0xf8) / sub_1406d7090(a2) and return the matching
// getter's result (sub_14038fa30 / sub_14038fa40 / sub_14038fa60); else 0.
long long ActorEquipManager::GetDesiredUnequipSlot(Actor* self /* src: GUESS (high) */, long long equippedObject /* src: GUESS (medium) */) {
    SKD_FN(1406dd720);
    Struct_1406de5c0* ctx /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    long long process;  // src: GUESS (medium)
    if (self != nullptr && (process = (long long)self->currentProcess) != 0) {
        if (equippedObject == ((long long (*)(long long))AIProcess_GetEquippedLeftHand)(process)) return BGSEquipSlot_GetLeftHandSlot();
        if (equippedObject == ((long long (*)(long long))AIProcess_GetEquippedRightHand)((long long)self->currentProcess)) return BGSEquipSlot_GetRightHandSlot();
        if (equippedObject == ((long long (*)(long long))Actor_GetEquippedPower)((long long)self)) return BGSEquipSlot_GetVoiceSlot();
    }
    return 0;
}

// sub_1406dd7b0  name: ActorEquipManager::RestoreLastOneHandItem  // src: LE_MAP (?RestoreLastOneHandItem@ActorEquipManager@@IAEXPAVActor@@PAVTESBoundObject@@PBVBGSEquipSlot@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.5, gap 9.1)
// sub_1406dd7b0 -- item transfer helper: for form type 0x16 forward to sub_1406dc4f0 with one of
// the two well-known containers (sub_14038fa30 / sub_14038fa40); otherwise look up the inventory
// (sub_14022b2c0) and, when the item count is positive and not a lone default-extra entry, call
// sub_1406dc310 (ActorEquipManager::EquipObject) with the full transfer descriptor.
void ActorEquipManager::RestoreLastOneHandItem(PlayerCharacter* actor /* src: GUESS (medium) */, SpellItem* item /* src: GUESS (medium) */, BGSEquipSlot* destination /* src: GUESS (medium) */) {
    SKD_FN(1406dd7b0);
    Struct_1406de5c0* equipManager /* src: GUESS (medium) */ = (Struct_1406de5c0*)this;
    if (!actor) return;
    if (!item || !destination) return;
    // form type byte at +0x1A; 0x16 takes the spell path
    if (((char*)item)[0x1a] == 0x16) {
        BGSEquipSlot* container;  // src: GUESS (medium)
        if (destination == ((void* (*)())BGSEquipSlot_GetLeftHandSlot)())
            container = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (low)
        else
            container = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetRightHandSlot)();  // src: GUESS (low)
        ((void (*)(Struct_1406de5c0*, TESObjectREFR*, SpellItem*, void*))ActorEquipManager_EquipSpell)(equipManager, actor, item, container);  // src: GUESS (low)
        return;
    }
    InventoryChanges* inventory = (InventoryChanges*)((void* (*)(void*))TESObjectREFR_GetInventoryChanges)(actor);  // src: GUESS (medium)
    if (inventory) {
        BaseExtraList* extraDefault = InventoryChanges_WearingObject(inventory, item, 0, 1);  // src: GUESS (low)
        BaseExtraList* extraOther = InventoryChanges_WearingObject(inventory, item, 0, 0);  // src: GUESS (low)
        int count = inventory->GetObjectCount(item);  // src: GUESS (medium)
        if (count > 0 && ((extraDefault == 0 && extraOther == 0) || count > 1))
            ((void (*)(Struct_1406de5c0*, Actor*, TESBoundObject*, long long, int, void*, char, char, char, char))ActorEquipManager_EquipObject_dc310)(equipManager, actor, item, 0, 1, destination, 0, 0, 1, 0);
    }
}

// sub_1406de440  name: ActorEquipManager::IsWeaponValidForAttack  // src: GUESS (confidence: low) (checks race flag bit 30, compares expected against two sentinels, then tests formType == weapon)
bool ActorEquipManager::IsWeaponValidForAttack(Actor* actor /* src: GUESS (high) */, TESForm* form /* src: GUESS (medium) */, BGSEquipSlot* expected /* src: GUESS (low) */) {
    SKD_FN(1406de440);
    Struct_1406de5c0* unused /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    bool result = false;  // src: GUESS (high)
    if ((((TESRace*)(*(char**)&actor->race))->data.flags >> 0x1e) & 1) {
        if (((void*)expected) == ((void* (*)())BGSEquipSlot_GetLeftHandSlot)() || ((void*)expected) == ((void* (*)())BGSEquipSlot_GetRightHandSlot)()) {
            if ((form->formType) == FormType::kWeapon) result = true;
        }
    }
    return result;
}

// sub_1406de540  name: ActorEquipManager::IsWeaponUsableByRace  // src: GUESS (confidence: low) (gates on race flag bit 30, compares expected against two globals, returns true only for kWeapon form)
bool ActorEquipManager::IsWeaponUsableByRace(Actor* actor /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, BGSEquipSlot* expected /* src: GUESS (low) */) {
    SKD_FN(1406de540);
    Struct_1406de5c0* unused /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    bool result = false;  // src: GUESS (high)
    // Race flag bit 30 gates the check; expected must match one of the two globals.
    if ((*(unsigned*)((char*)((*(char**)&actor->race)) + 0x108) >> 0x1e) & 1) {
        if (((void*)expected) == ((void* (*)())BGSEquipSlot_GetLeftHandSlot)() || ((void*)expected) == ((void* (*)())BGSEquipSlot_GetRightHandSlot)()) {
            if ((form->formType) == FormType::kWeapon) result = true;
        }
    }
    return result;
}

// sub_1406df010  name: ActorEquipManager::FinishEquipItem  // src: GUESS (confidence: medium) (records the equip slot in *outSlot, notifies the process, marks equipped, calls OnItemEquipped, then)
// sub_1406df010 -- post-equip bookkeeping (ctx, actor, item, outSlot): resolve the item's equip-slot form (item base vfunc
// +0x20 chain), pick/record it in *outSlot (prefers the already-chosen slot for left/right-hand cases), tell the owner
// (sub_1406eb260), mark it equipped (sub_14067e8d0) and, outside the alloc-tag scope (TLS+0x680 unset), re-evaluate the
// actor's weapon state via vfunc +0x590; then update the hand-slot UI (sub_1406d6d40/d6e90, "UIMagicUnselect") and, when the
// ctx flag is set and the player is involved, refresh both hand entries via the UI singleton. Tail-calls sub_1406c9110(actor).
long long ActorEquipManager::FinishEquipItem(Actor* actor /* src: GUESS (medium) */, TESBoundObject* item /* src: GUESS (medium) */, void* outSlot__p) {
    SKD_FN(1406df010);
    Struct_1406de5c0* ctx /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    Struct_1406df010_outSlot* outSlot /* src: GUESS (medium) */ = (Struct_1406df010_outSlot*)outSlot__p;
    if (((char*)actor) == TESObjectREFR_pPlayerRefr && actor->actorState1.lifeState >= 0x10000000u && (unsigned char)(((char*)item)[0x1a] - 0x29) <= 1u) actor->StopAttack();
    BGSEquipType* itemBase = ((BGSEquipType * (*)(TESBoundObject*)) BGSEquipType_GetFormAsEquipType)(item);  // src: GUESS (medium)
    BGSEquipSlot* slotForm;  // src: GUESS (medium)
    if (itemBase)
        slotForm = itemBase->GetEquipSlot();
    else
        slotForm = 0;
    bool refreshHands = false;  // src: GUESS (medium)
    if (slotForm) {
        if (((*(unsigned*)((char*)actor->race + 0x108) >> 0x1e) & 1) && (slotForm == ((void* (*)())BGSEquipSlot_GetLeftHandSlot)() || slotForm == ((void* (*)())BGSEquipSlot_GetRightHandSlot)()) &&
            ((char*)item)[0x1a] == 0x29 && outSlot->slotForm) {
            slotForm = (BGSEquipSlot*)outSlot->slotForm;
        } else if ((*(char*)&slotForm->flags & 1) == 0 && slotForm->parentSlots.size && outSlot->slotForm) {
            slotForm = (BGSEquipSlot*)outSlot->slotForm;
        } else {
            outSlot->slotForm = slotForm;
        }
        AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
        if (process) AIProcess_ClearEquippedItem(process, item, slotForm);
        if (BGSEquipSlot_IsHandedSlot(slotForm)) {
            Actor_StoreReplacedItemType(actor, slotForm);
            if (!tls_slotCurrentlyBeingReplaced) {
                unsigned actorFlags = actor->actorState2.weaponState;  // src: GUESS (low)
                bool playAnim = (actorFlags & 0xe0u) >= 0x60 || (actorFlags & 0xe0) == 0x40;  // src: GUESS (low)
                actor->OnItemEquipped(playAnim);
                if (slotForm->CheckForSlotConflict((BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetLeftHandSlot)())) {
                    if (slotForm->CheckForSlotConflict((BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetRightHandSlot)())) refreshHands = ((char*)actor) == TESObjectREFR_pPlayerRefr;
                }
            }
        }
    }
    if (actor && outSlot->slotForm) {
        if (((bool (*)(void*, void*))BGSEquipSlot_CheckForSlotConflict)(outSlot->slotForm, ((void* (*)())BGSEquipSlot_GetLeftHandSlot)())) {
            actor->SetSelectedSpell(0, 0);
        } else if (((bool (*)(void*, void*))BGSEquipSlot_CheckForSlotConflict)(outSlot->slotForm, ((void* (*)())BGSEquipSlot_GetRightHandSlot)())) {
            actor->SetSelectedSpell(1, 0);
        } else if (((bool (*)(void*, void*))BGSEquipSlot_CheckForSlotConflict)(outSlot->slotForm, ((void* (*)())BGSEquipSlot_GetVoiceSlot)())) {
            actor->SetSelectedPower(0);
        }
        if (!tls_slotCurrentlyBeingReplaced && ((char*)actor) == TESObjectREFR_pPlayerRefr) UIUtils_PlayMenuSound_920a0(str_UIMagicUnselect);
    }
    if (ctx->isReequipAllowed && refreshHands) {
        SpellItem* leftEntry = (SpellItem*)PlayerCharacter_GetLastOneHandItem(g_pPlayer, 0);  // src: GUESS (low)
        SpellItem* rightEntry = (SpellItem*)PlayerCharacter_GetLastOneHandItem(g_pPlayer, 1);  // src: GUESS (low)
        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 0, 0);
        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 1, 0);
        ActorEquipManager_RestoreLastOneHandItem(ctx, actor, leftEntry, ((void* (*)())BGSEquipSlot_GetLeftHandSlot)());
        ActorEquipManager_RestoreLastOneHandItem(ctx, actor, rightEntry, ((void* (*)())BGSEquipSlot_GetRightHandSlot)());
    }
    return Actor_ClearProcessFlag8(actor);
}

// sub_1406dd5b0  name: ActorEquipManager::IsSlotCurrentlyBeingReplaced  // src: LE_MAP (?IsSlotCurrentlyBeingReplaced@ActorEquipManager@@QBE_NPAVTESForm@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
bool ActorEquipManager::IsSlotCurrentlyBeingReplaced(TESBoundObject* refr /* src: GUESS (low) */) {
    SKD_FN(1406dd5b0);
    Opaque_1406dd5b0_ctx* ctx /* src: GUESS (low) */ = (Opaque_1406dd5b0_ctx*)this;
    void** handle = (void**)((BGSEquipType * (*)(TESForm*)) BGSEquipType_GetFormAsEquipType)(refr);  // src: GUESS (medium)  // typed subobject of refr
    BGSEquipSlot* item;  // src: GUESS (low)
    if (handle)
        item = (BGSEquipSlot*)((BGSEquipType*)handle)->GetEquipSlot();  // vtable slot 4 on handle; class: GUESS (confidence: medium) (read, not recorded)
    else
        item = 0;  // src: GUESS (low)
    BGSEquipSlot* manager = (BGSEquipSlot*)tls_slotCurrentlyBeingReplaced;  // src: GUESS (medium)
    if (manager && manager->CheckForSlotConflict(item)) return true;  // src: GUESS (low)
    return false;
}

// sub_1406de4c0  name: ActorEquipManager::IsWeaponValidForSlot  // src: GUESS (confidence: low) (checks an actor config bit, matches one of two singletons, requires formType kWeapon 0x29)
// sub_1406de4c0 -- predicate: p2's config (+0x1f8) has bit 30 of the word at +0x108 set, p4 equals one of
// the two singletons sub_14038fa30() / sub_14038fa40(), and p3's form-type byte (+0x1a) is 0x29.
bool ActorEquipManager::IsWeaponValidForSlot(Actor* actor /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, BGSEquipSlot* candidate /* src: GUESS (low) */) {
    SKD_FN(1406de4c0);
    void* self = (void*)this;
    (void)self;
    if (((((TESRace*)(*(char**)&actor->race))->data.flags >> 0x1e) & 1) != 0 &&
        (((long long)candidate) == BGSEquipSlot_GetLeftHandSlot() || ((long long)candidate) == BGSEquipSlot_GetRightHandSlot()))
        return (form->formType) == FormType::kWeapon;
    return false;
}

// sub_1406df300  name: ActorEquipManager::ProcessEquipChange  // src: GUESS (confidence: low) (resolves item handle, updates per-actor equip cache, calls OnItemEquipped and TransferItem, called f)
// sub_1406df300: resolve target through a4 cache, update per-object state, run dispatch hooks, tail-call sub_1406c9110.
void ActorEquipManager::ProcessEquipChange(Actor* actor /* src: GUESS (medium) */, TESBoundObject* item /* src: GUESS (medium) */, ActorEquipCache* cache /* src: GUESS (low) */) {
    SKD_FN(1406df300);
    Struct_1406de5c0* equipCtx /* src: GUESS (low) */ = (Struct_1406de5c0*)this;
    if (((char*)actor) == (char*)TESObjectREFR_pPlayerRefr && actor->actorState1.lifeState >= 0x10000000u &&
        (unsigned char)((unsigned char)item->formType - 0x29) <= 1)
        actor->StopAttack();

    BGSEquipType* handleObj = ((BGSEquipType * (*)(TESForm * param_1)) BGSEquipType_GetFormAsEquipType)(item);  // src: GUESS (low)
    BGSEquipSlot* target;  // src: GUESS (medium) [retyped target -> BGSEquipSlot: GUESS (confidence: medium), read off the code]
    if (handleObj)
        target = handleObj->GetEquipSlot();
    else
        target = 0;

    bool dispatchHook = false;  // src: GUESS (low)
    if (target) {
        unsigned int raceFlags = ((TESRace*)actor->race)->data.flags;  // src: GUESS (low)
        if (((unsigned char)(raceFlags >> 0x1e) & 1) &&
            (target == (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetLeftHandSlot)() || target == (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetRightHandSlot)()) &&
            item->formType == 0x29 && cache->equipSlot != nullptr) {
            target = (BGSEquipSlot*)cache->equipSlot;
        } else if (!((unsigned char)target->flags & 1) && target->parentSlots.size != 0 &&
                   cache->equipSlot != nullptr) {
            target = (BGSEquipSlot*)cache->equipSlot;
        } else {
            cache->equipSlot = target;
        }

        AIProcess* process = actor->currentProcess;  // src: GUESS (medium)
        if (process)
            ((void (*)(void* self, TESBoundObject* a2, BGSEquipSlot* a3))AIProcess_ClearEquippedItem)(process, item, target);

        if (((bool (*)(BGSEquipSlot* p))BGSEquipSlot_IsHandedSlot)(target)) {
            ((void (*)(Actor* self, BGSEquipSlot* arg))Actor_StoreReplacedItemType)(actor, target);
            ModuleTlsBlock* tls = (ModuleTlsBlock*)((char**)__readgsqword(0x58))[g_tls_index];  // src: GUESS (low)
            if (!tls->slotCurrentlyBeingReplaced) {
                unsigned int actorFlags = actor->actorState2.weaponState;  // src: GUESS (low)
                bool playAnim = (actorFlags & 0xe0) >= 0x60 || (actorFlags & 0xe0) == 0x40;  // src: GUESS (low)
                actor->OnItemEquipped(playAnim);
                BGSEquipSlot* expectedA = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (low)
                if (target->CheckForSlotConflict(expectedA)) {
                    BGSEquipSlot* expectedB = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetRightHandSlot)();  // src: GUESS (low)
                    if (target->CheckForSlotConflict(expectedB))
                        dispatchHook = (((char*)actor) == (char*)TESObjectREFR_pPlayerRefr);
                }
            }
        }
    }

    Actor_EquipObject_de040(equipCtx, actor, item, cache);
    if (equipCtx->isReequipAllowed && dispatchHook) {
        SpellItem* listA = (SpellItem*)((char* (*)(PlayerCharacter* a, void* b))PlayerCharacter_GetLastOneHandItem)(g_pPlayer, nullptr);  // src: GUESS (low)
        SpellItem* listB = (SpellItem*)((char* (*)(PlayerCharacter* a, void* b))PlayerCharacter_GetLastOneHandItem)(g_pPlayer, (char*)1);  // src: GUESS (low)
        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 0, 0);
        PlayerCharacter_SetLastOneHandItem(g_pPlayer, 1, 0);
        BGSEquipSlot* slotA = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetLeftHandSlot)();  // src: GUESS (low)
        ((void (*)(void* a, PlayerCharacter* b, SpellItem* c, BGSEquipSlot* d))ActorEquipManager_RestoreLastOneHandItem)(equipCtx, (PlayerCharacter*)actor, listA, slotA);
        BGSEquipSlot* slotB = (BGSEquipSlot*)((void* (*)())BGSEquipSlot_GetRightHandSlot)();  // src: GUESS (low)
        ((void (*)(void* a, PlayerCharacter* b, SpellItem* c, BGSEquipSlot* d))ActorEquipManager_RestoreLastOneHandItem)(equipCtx, (PlayerCharacter*)actor, listB, slotB);
    }
    return ((void (*)(Actor* a))Actor_ClearProcessFlag8)(actor);
}
