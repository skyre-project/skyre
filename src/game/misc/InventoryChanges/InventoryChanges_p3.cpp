// InventoryChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with InventoryChanges.cpp.
#include "types/TESObjectREFR.h"
#include "types/InventoryEntryData.h"
#include "types/ExtraDataList.h"
#include "types/TESContainer.h"
#include "types/InventoryChanges.h"
#include "mem_tag_list_push_front.h"
#include "types/Actor.h"
#include "types/AIProcess.h"
#include "types/TESBoundObject.h"
#include "types/MagicItem.h"
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names

namespace {
// Struct_CombatInventoryItemMelee_item: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_CombatInventoryItemMelee_item {
    unsigned char _pad_0[0x19D];
    signed char unk19D;  // 19D
};
}

namespace {
// Struct_1402374c0_isFlagged_obj: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402374c0_isFlagged_obj {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
static_assert(sizeof(Struct_1402374c0_isFlagged_obj) == 0x20, "Struct_1402374c0_isFlagged_obj layout");
}

// Opaque_1402374c0_form: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402374c0_form;
extern "C" {
void BSReadWriteLock_LockForRead(void*);
void BSReadWriteLock_UnlockForRead(void*);
bool BaseExtraList_HasExtra(void*, int);
void* InventoryEntryData_ctor(void*, void*, int);
void* ExtraDataList_ctor(void*);
bool ExtraDataList_IsInventoryStackable(void*, bool);
short TESContainer_GetObjectCount(void*, void*);
short ExtraDataList_GetCount_648f0(void*);
bool ExtraDataList_IsWorn(void*, bool, int);
void SendUIMessage_SendInventoryUpdateMessage(void*, void*);
}
namespace {
struct Record {
    void* form;
    Node* objects;
    int count;
};
struct SrcRecord {
    void* form;
    Node* objects;
    unsigned short count;
};
struct Owner {
    Node* records;
    void* source;
};
struct Lock {
    void* l;
    __forceinline explicit Lock(void* p /* src: GUESS (medium) -- guarded object's lock */) : l(p) { BSReadWriteLock_LockForRead(p); }
    __forceinline ~Lock() {
        if (l) BSReadWriteLock_UnlockForRead(l);
    }
};
__forceinline bool isFlagged(void* obj /* src: GUESS (medium) -- object being tested */, int f /* src: GUESS (low) -- flag id */) {
    Lock g((char*)((Struct_1402374c0_isFlagged_obj*)obj)->unk18);  // src: GUESS (medium) -- scoped read lock
    return BaseExtraList_HasExtra(obj, f);
}
__forceinline void pushFrontRaw(Node* list /* src: GUESS (medium) -- list being extended */, void* obj /* src: GUESS (medium) -- item to push */) {
    if (list->item) {
        Node* n = new Node(list->item);  // src: GUESS (medium) -- node holding the old front
        n->next = list->next;
        list->next = n;
    }
    list->item = obj;
}
}
struct TESBoundObject;
struct TESObjectREFR;
// Opaque_14023f770_entry: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023f770_entry;
namespace {
// Struct_14023f770_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14023f770_list {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023f770_list) == 0x10, "Struct_14023f770_list layout");
}
extern "C" unsigned char InventoryChanges_RemoveWorn(InventoryChanges* self, char* isEntryGone, void* object, int count, void* actor, void* zero, bool r14);  // 140232330
namespace {
// Struct_140235ab0_formType_f: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140235ab0_formType_f {
    unsigned char _pad_0[0x1A];
    unsigned char unk1A[0x8];  // 1A
};
static_assert(sizeof(Struct_140235ab0_formType_f) == 0x22, "Struct_140235ab0_formType_f layout");
}
namespace {
// Struct_140235ab0_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140235ab0_form {
    unsigned char _pad_0[0xC0];
    unsigned char unkC0[0x8];  // C0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140235ab0_form) == 0xC8, "Struct_140235ab0_form layout");
}
extern "C" void* TESObjectREFR_GetContainer(void*);  // 1402e8660
extern "C" bool AIProcess_GetHigh_GetPlantedExplosive(void*);  // 1406f6380
extern "C" void* InventoryChanges_GetWornItem(void*, int, void*, void*, bool);  // 140236bb0
extern "C" bool ExtraDataList_GetCanNotWear(void*);  // 1401647c0
extern "C" void InventoryEntryData_dtor(void*);  // 140228110
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long);  // 14010b9f0
extern "C" int TESObjectWEAP_GetCombatWeaponType(void*);  // 14028c260
extern "C" bool Actor_CanUseWeapon(void*, void*, bool);  // 14068ac70
extern "C" void* TESEnchantableForm_GetFormEnchanting(void*, void*);  // 1401e1fd0
extern "C" float ExtraDataList_GetCurrentCharge(void*);  // 140164950
extern "C" void TESEnchantableForm_GetFormBaseCharge(void*, void*);  // 1401e2040
extern "C" float CombatFormulas_CalcCombatWeaponDPS(void*, void*, void*, void*);  // 14041edd0
extern "C" int InventoryEntryData_GetValue(void*);  // 1402289c0
extern "C" bool TESContainer_HasItem(void*, void*);  // 1401e0a10
extern "C" bool ExtraDataList_HasLeveledItem(void*);  // 140164840
extern "C" float CombatFormulas_ChooseMeleeWeapon(float, void*, void*);  // 14041e7f0
extern "C" extern int DAT_14207b1b0[];
namespace {
struct Record_140235ab0 {  // 0x18
    void* form;
    Node* objects;
    int count;
};
struct GRecord : Record_140235ab0 {  // global-heap allocated variant
    static void* operator new(size_t n) { return MemoryManager_Allocate_0b9f0(n); }
    static void operator delete(void*) {}
    GRecord() {
        form = nullptr;
        objects = nullptr;
        count = 0;
    }
};
struct MRecord : Record_140235ab0 {
    static void* operator new(size_t n) { return mmAlloc(n); }
    static void operator delete(void*) {}
    MRecord() {
        form = nullptr;
        objects = nullptr;
        count = 0;
    }
};
struct GNode : Node {
    static void* operator new(size_t n) { return MemoryManager_Allocate_0b9f0(n); }
    static void operator delete(void*) {}
};
struct Entry {
    int count;
    void* form;
};
struct Array {
    char pad[8];
    Entry** data;
    unsigned int size;
};
struct Owner_140235ab0 {
    Node* records;
    char* source;
};
struct VObj {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
};

__forceinline void freeRecord(Record_140235ab0* r) {
    InventoryEntryData_dtor(r);
    operator_delete_sized(r, 0x18);
}
__forceinline char formType(Struct_140235ab0_formType_f* f) { return *(f->unk1A); }
}

// sub_1402374c0  name: InventoryChanges::SetFavorite  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402374c0 -- add one object of a record's form to the owner's tracked list:
// reuse a matching/flagged object if present, else create one with the computed
// remaining count; finally notify the owner's source (sub_14098dea0).
void InventoryChanges::SetFavorite(InventoryEntryData* src__p, void* obj /* src: GUESS (medium) -- object to add */) {
    SKD_FN(1402374c0);
    InventoryChanges* self = this;
    InventoryEntryData* src /* src: GUESS (medium) -- request describing the form */ = src__p;
    AutoMemContext tag(MC_GAME_INVENTORY);  // src: GUESS (low) -- scope tag for this operation
    if (obj && isFlagged(obj, 0x49)) return;
    Opaque_1402374c0_form* form = (Opaque_1402374c0_form*)src->object;
    Node* node = (Node*)self->entryList;  // src: GUESS (medium) -- walker over the records list
    bool searching = true;  // src: GUESS (high) -- loop stop flag
    while (node) {
        if (!searching) break;
        Record* cand = (Record*)node->item;  // src: GUESS (medium) -- candidate record
        if (cand && cand->form == form)
            searching = false;
        else
            node = node->next;  // src: GUESS (low)
    }
    Record* rec = node ? (Record*)node->item : nullptr;  // src: GUESS (low)
    if (!rec) {
        InventoryEntryData* recMem = (InventoryEntryData*)mmAlloc(0x18);  // src: GUESS (medium) -- raw record storage
        rec = recMem ? (Record*)InventoryEntryData_ctor(recMem, src->object, 0) : nullptr;
        void* objMem = mmAlloc(0x20);  // src: GUESS (medium) -- raw object storage
        ExtraDataList* newObj = objMem ? (ExtraDataList*)ExtraDataList_ctor(objMem) : nullptr;  // src: GUESS (medium) -- new tracked object [retyped newObj -> ExtraDataList: GUESS (confidence: medium), read off the code]
        rec->objects = new Node();
        newObj->SetHotkey(0xff);
        newObj->SetCount(*(unsigned short*)&src->countDelta);
        if (newObj) pushFrontRaw(rec->objects, newObj);
        pushFrontRaw((Node*)self->entryList, rec);
    } else {
        ExtraDataList* match = nullptr;  // src: GUESS (medium) -- existing object to reuse
        Node* list = rec->objects;  // src: GUESS (medium) -- tracked objects of the record
        if (!list) {
            list = new Node();
            rec->objects = list;
        }
        for (Node* n = list; n && n->item; n = n->next) {  // src: GUESS (medium) -- walker over tracked objects
            if (!match && ExtraDataList_IsInventoryStackable(n->item, true)) match = (ExtraDataList*)n->item;
            if (n->item == obj) match = (ExtraDataList*)((Node*)src->extraLists)->item;
        }
        if (match) {
            match->SetHotkey(0xff);
        } else {
            void* objMem = mmAlloc(0x20);  // src: GUESS (medium) -- raw object storage
            ExtraDataList* newObj = objMem ? (ExtraDataList*)ExtraDataList_ctor(objMem) : nullptr;  // src: GUESS (medium) -- new tracked object
            short have = 0;  // src: GUESS (medium) -- count held by the source
            if (self->owner) {
                TESContainer* sourceMgr = self->owner->GetContainer();  // src: GUESS (low) -- source's sub-manager
                if (sourceMgr) have = TESContainer_GetObjectCount(sourceMgr, src->object);
            }
            int cnt = rec->count;  // src: GUESS (medium) -- record's base count
            short sum = 0;  // src: GUESS (medium) -- weight of non-stackable objects in use
            for (Node* n = rec->objects; n && n->item; n = n->next)  // src: GUESS (medium) -- walker over tracked objects
                if (!ExtraDataList_IsInventoryStackable(n->item, true)) sum += ExtraDataList_GetCount_648f0(n->item);
            short busy = 0;  // src: GUESS (medium) -- set when an object is worn
            for (Node* n = rec->objects; n && n->item; n = n->next)  // src: GUESS (medium) -- walker over tracked objects
                if (ExtraDataList_IsWorn(n->item, true, 0)) {
                    busy = 1;
                    break;
                }
            short total = have - busy - sum + cnt;  // src: GUESS (medium) -- remaining count for the new object
            newObj->SetHotkey(0xff);
            if (total > 1) newObj->SetCount(total);
            if (newObj) pushFrontRaw(rec->objects, newObj);
        }
    }
    SendUIMessage_SendInventoryUpdateMessage(self->owner, src->object);
}

// sub_14023f770  name: InventoryChanges::CompletelyRemoveWornItem  // src: LE_MAP (?CompletelyRemoveWornItem@InventoryChanges@@AAEXPAVItemChange@@PAVTESObjectREFR@@AA_N@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 6.0)
// sub_14023f770: two-pass search over a2's list for a matching entry, then dispatch via sub_140232330/sub_140721270/sub_14098dea0.
void InventoryChanges::CompletelyRemoveWornItem(void* list__p, Actor* wearer /* src: GUESS (low) */, bool* outFlag /* src: GUESS (medium) */) {
    SKD_FN(14023f770);
    Struct_14023f770_list* list /* src: GUESS (medium) */ = (Struct_14023f770_list*)list__p;
    Actor* target = 0;  // src: GUESS (medium) (only set when wearer has type byte 0x3e)
    *outFlag = 0;
    if (wearer && (char)wearer->formType == 0x3e)
        target = wearer;
    for (unsigned i = 0; i < 2; ++i) {
        if (*outFlag)
            break;
        Struct_14023f770_list* node = (Struct_14023f770_list*)list->next;  // src: GUESS (medium) (second list slot is the head)
        bool secondPass = i != 0;  // src: GUESS (high) (pass index 1 is the second pass)
        if (node) {
            Opaque_14023f770_entry* entry;  // src: GUESS (medium)
            while (1) {
                entry = (Opaque_14023f770_entry*)node->item;
                if (entry) {
                    if (((bool (*)(void* self, char a, char b))ExtraDataList_IsWorn)(entry, 0, secondPass))
                        break;
                }
                node = (Struct_14023f770_list*)node->next;
                if (!node)
                    goto LABEL_16;
            }
            int shortId = (short)((unsigned int (*)(void* self))ExtraDataList_GetCount_648f0)(entry);  // src: GUESS (medium) (truncated to 16 bits)
            TESBoundObject* first = (TESBoundObject*)(list->item);  // src: GUESS (medium)
            if (!InventoryChanges_RemoveWorn(this, (char*)outFlag, first, shortId, target, nullptr, secondPass) && target) {
                AIProcess* dispatch = target->currentProcess;  // src: GUESS (low)
                if (dispatch)
                    dispatch->RemoveQueuedItemWithDeletedExtra(target, entry);
            }
            ((void (*)(TESObjectREFR* a, const TESBoundObject* b))SendUIMessage_SendInventoryUpdateMessage)(target, first);
        }
    LABEL_16:;
    }
}

// sub_140235ab0  name: InventoryChanges::GetBestWeapon  // src: LE_MAP (?GetBestWeapon@InventoryChanges@@QAEPAVItemChange@@PAVTESActorBase@@AAMW4COMBAT_WEAPON_TYPE@@W4WEAPON_TYPE@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 3.5)
// sub_140235ab0 -- pick the best-scoring weapon (formType 0x29) among the owner's
// container entries and tracked records for an actor; returns a freshly allocated
// {form, objects, count} record and writes the converted score to *outScore.
void* InventoryChanges::GetBestWeapon(void* actor, float* outScore, int kind, int slot, bool tryCached) {
    SKD_FN(140235ab0);
    Owner* self = (Owner*)this;
    AutoMemContext tag(MC_GAME_INVENTORY);
    float best = 0.0f;
    Record_140235ab0* bestRec = nullptr;
    int slotKind = slot == -1 ? 0x20 : weaponToBipedObject[slot];
    Actor* ref;
    if (self->source) {
        ref = (Actor*)(formType((Struct_140235ab0_formType_f*)self->source) == 0x3e ? self->source : nullptr);
        if (ref) {
            actor = ref;
            AIProcess* p = ref->currentProcess;
            if (p && AIProcess_GetHigh_GetPlantedExplosive(p)) return nullptr;
        }
    } else {
        ref = nullptr;
    }
    if (tryCached) {
        Record_140235ab0* r = (Record_140235ab0*)InventoryChanges_GetWornItem(self, slotKind, nullptr, nullptr, false);
        if (r) {
            if (ExtraDataList_GetCanNotWear(r->objects->item)) return r;
            freeRecord(r);
        }
    }
    Array* arr = self->source ? (Array*)TESObjectREFR_GetContainer(self->source) : nullptr;
    unsigned long long n = arr->size;
    Entry** it = arr->data;
    if (n) {
        do {
            Entry* e = *it;
            if (!e) goto next;
            {
                Struct_140235ab0_form* form = (Struct_140235ab0_form*)(formType((Struct_140235ab0_formType_f*)e->form) == 0x29 ? e->form : nullptr);
                if (!form) goto next;
                Node* nd = self->records;
                bool searching = true;
                while (nd) {
                    if (!searching) break;
                    Record_140235ab0* r = (Record_140235ab0*)nd->item;
                    if (r && r->form == form)
                        searching = false;
                    else
                        nd = nd->next;
                }
                Record_140235ab0* rec = nd ? (Record_140235ab0*)nd->item : nullptr;
                if (rec && rec->count + e->count <= 0 && e->count >= 0) goto next;
                if (kind != 5 && kind != TESObjectWEAP_GetCombatWeaponType(form)) goto next;
                if (slot != -1 && slot != ((Struct_CombatInventoryItemMelee_item*)form)->unk19D) goto next;
                if (ref && !Actor_CanUseWeapon(ref, form, true)) goto next;
                ((VObj*)form->unkC0)->f4();
                BaseExtraList* first = (BaseExtraList*)(rec ? (rec->objects ? rec->objects->item : nullptr) : nullptr);
                MagicItem* x = (MagicItem*)TESEnchantableForm_GetFormEnchanting(form, first);
                if (rec && rec->objects && rec->objects->item) {
                    if (x) {
                        // retail +0x2bb: rcx = rec->objects->item (the entry's extra data list), not x
                        if (ExtraDataList_GetCurrentCharge(rec->objects->item) == -1.0f)
                            TESEnchantableForm_GetFormBaseCharge(rec->form, rec->objects ? rec->objects->item : nullptr);
                        x->CalculateTotalGoldValue(0);
                    }
                    for (Node* o = rec->objects; o; o = o->next) {
                        void* obj = o->item;
                        if (!obj) continue;
                        float s = CombatFormulas_CalcCombatWeaponDPS(actor, form, nullptr, nullptr);
                        if (s > best || (bestRec && s == best && InventoryEntryData_GetValue(rec) > InventoryEntryData_GetValue(bestRec))) {
                            best = s;
                            if (bestRec) freeRecord(bestRec);
                            bestRec = new GRecord();
                            bestRec->form = form;
                            Node* l = new GNode();
                            bestRec->objects = l;
                            pushFront(l, obj);
                        }
                    }
                } else {
                    float s = CombatFormulas_CalcCombatWeaponDPS(actor, form, nullptr, nullptr);
                    if (s > best || (bestRec && rec && s == best && InventoryEntryData_GetValue(rec) > InventoryEntryData_GetValue(bestRec))) {
                        best = s;
                        if (bestRec) freeRecord(bestRec);
                        bestRec = new MRecord();
                        bestRec->form = form;
                    }
                }
            }
        next:
            ++it;
        } while (--n);
    }
    for (Node* nd = self->records; nd && (nd->next || nd->item); nd = nd->next) {
        Record_140235ab0* rec = (Record_140235ab0*)nd->item;
        Struct_140235ab0_form* form = (Struct_140235ab0_form*)(formType((Struct_140235ab0_formType_f*)rec->form) == 0x29 ? rec->form : nullptr);
        if (!form) continue;
        if (kind != 5 && kind != TESObjectWEAP_GetCombatWeaponType(form)) continue;
        if (slot != -1 && slot != ((Struct_CombatInventoryItemMelee_item*)form)->unk19D) continue;
        if (!rec->count) continue;
        if (TESContainer_HasItem(self->source ? TESObjectREFR_GetContainer(self->source) : nullptr, form)) continue;
        if (!Actor_CanUseWeapon(ref, form, true)) continue;
        bool any = false;
        for (Node* o = rec->objects; o && o->item; o = o->next) {
            any = ExtraDataList_HasLeveledItem(o->item);
            if (any) break;
        }
        if (any && rec->count < 0) continue;
        ((VObj*)form->unkC0)->f4();
        Node* list = rec->objects;
        if (list && list->item) {
            for (Node* o = list; o; o = o->next) {
                void* obj = o->item;
                if (!obj) break;
                float s = CombatFormulas_CalcCombatWeaponDPS(actor, form, nullptr, nullptr);
                if (s > best) {
                    best = s;
                    if (bestRec) freeRecord(bestRec);
                    bestRec = new MRecord();
                    bestRec->form = form;
                    Node* l = new Node();
                    bestRec->objects = l;
                    if (obj) pushFront(l, obj);
                }
            }
        } else {
            float s = CombatFormulas_CalcCombatWeaponDPS(actor, form, nullptr, nullptr);
            if (s > best) {
                best = s;
                if (bestRec) freeRecord(bestRec);
                bestRec = new MRecord();
                bestRec->form = form;
            }
        }
    }
    *outScore = CombatFormulas_ChooseMeleeWeapon(best, nullptr, nullptr);
    return bestRec;
}
