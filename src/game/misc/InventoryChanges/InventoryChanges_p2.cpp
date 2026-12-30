// InventoryChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with InventoryChanges.cpp.
#include "types/TESObjectREFR.h"
#include "types/_nested.h"
#include "types/InventoryEntryData.h"
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/BaseExtraList.h"
#include "types/Actor.h"
#include "types/TESObjectWEAP.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stddef.h>
#include "types/InventoryChanges.h"
#include <stdint.h>
#include "types/TESObjectCELL.h"
#include "types/TESBipedModelForm.h"
#include "types/TESBoundObject.h"
#include "types/ActorValueOwner.h"
#include "global_names.h"  // global names
#include "types/BGSOutfit.h"
#include "types/TESContainer.h"
#include "types/ContainerObject.h"
#include "types/AIProcess.h"
#include "types/TESPackage.h"
#include "types/BGSBipedObjectForm.h"
#include <new>
#include "types/BSHandleRefObject.h"

namespace {
// Struct_140238940_chain: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 4 accesses, class not known)
struct Struct_140238940_chain {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_chainInsert_a1: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_chainInsert_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_Handle_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Handle_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140238940_unk88: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140238940_unk88 {
    unsigned char _pad_0[0x10];
    int numContainerObjects;  // 10  src: GUESS (low) (field of TESContainer)
};
}

namespace {
// Struct_140238940_v22: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140238940_v22 {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140238940_x_5: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_140238940_x_5 {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140238940_a1: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140238940_a1 {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140238940_it: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140238940_it {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140238940_a1_2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140238940_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140238940_x: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140238940_x {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140238940_x_2: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140238940_x_2 {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140238940_x_3: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140238940_x_3 {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140238940_x_4: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140238940_x_4 {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140238940_v54: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140238940_v54 {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1402343b0_nextPtr: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1402343b0_nextPtr {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1402343b0_listNode: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402343b0_listNode {
    unsigned char _pad_0[0x8];
    void** extraLists;  // 08  src: GUESS (low) (field of InventoryEntryData)
};
}

namespace {
// Struct_14022da70_newRec_n: the fields this code uses; src: SHAPE (19 accesses, class not known)
struct Struct_14022da70_newRec_n {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // +08
    int unk10;  // 10
};
static_assert(sizeof(Struct_14022da70_newRec_n) == 0x14, "Struct_14022da70_newRec_n layout");
}

namespace {
// Struct_14022da70_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14022da70_result {
    unsigned char _pad_0[0x28];
    unsigned int handleRefCount;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_14022da70_result) == 0x2C, "Struct_14022da70_result layout");
}

namespace {
// Struct_14022da70_owner: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14022da70_owner {
    unsigned char _pad_0[0x200];
    unsigned int equippedWeight;  // 200  src: GUESS (low) (field of Actor)
};
static_assert(sizeof(Struct_14022da70_owner) == 0x204, "Struct_14022da70_owner layout");
}

namespace {
// Struct_140238940_gnode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140238940_gnode {
    unsigned char _pad_0[0x8];
    unsigned char baseForm[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140238940_gnode) == 0x10, "Struct_140238940_gnode layout");
}

namespace {
// Struct_140238940_form: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140238940_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140238940_form) == 0x1B, "Struct_140238940_form layout");
}

// Opaque_14022da70_dropLoc: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14022da70_dropLoc;

// Opaque_14022da70_rotate: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14022da70_rotate;

// Opaque_14022da70_mem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14022da70_mem;
// Opaque_1402409f0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402409f0_arg;
// Opaque_140240b70_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140240b70_arg;
// Opaque_1401c9150_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c9150_arg;
namespace {

struct ListNode {  // BSSimpleList<T>::Node
    void* item;
    ListNode* next;
};
static_assert(sizeof(ListNode) == 0x10, "ListNode");

struct InvEntry {  // InventoryEntryData
    char* object;  // TESBoundObject*
    ListNode* extraLists;  // BSSimpleList<ExtraDataList*>*
    int countDelta;
};
static_assert(offsetof(InvEntry, extraLists) == 0x8 && offsetof(InvEntry, countDelta) == 0x10 &&
                  sizeof(InvEntry) == 0x18,
              "InventoryEntryData");

struct InvChanges {  // InventoryChanges (head)
    ListNode* entryList;  // BSSimpleList<InventoryEntryData*>*
    char* owner;  // TESObjectREFR*
    unsigned totalWeight;  // float, -1.0f = dirty
    unsigned armorWeight;  // float
    bool changed;
};
static_assert(offsetof(InvChanges, owner) == 0x8 && offsetof(InvChanges, totalWeight) == 0x10 &&
                  offsetof(InvChanges, armorWeight) == 0x14 && offsetof(InvChanges, changed) == 0x18,
              "InventoryChanges");

struct HandleSlot {  // BSPointerHandleManager entry (16 bytes)
    unsigned flags;
    unsigned pad;
    char* object;  // TESObjectREFR + 0x20 (the BSHandleRefObject)
};
static_assert(sizeof(HandleSlot) == 0x10, "HandleSlot");

struct ItemSoldEvent {  // event passed to the script event source at holder + 0xd10 (reason 2)
    char* seller;  // NiPointer<TESObjectREFR>
    unsigned value;
    unsigned short count;
};
static_assert(offsetof(ItemSoldEvent, value) == 0x8 && offsetof(ItemSoldEvent, count) == 0xc &&
                  sizeof(ItemSoldEvent) == 0x10,
              "ItemSoldEvent");

constexpr unsigned kNegOne = 0xBF800000;  // -1.0f
constexpr unsigned char kActorType = 0x3E;

}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" unsigned DAT_14219e55c;
extern "C" char* DAT_143230778;
extern "C" char* DAT_1431df300;
extern "C" char* DAT_1431a42f8;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_1421a4280[];
extern "C" char desc_1420dba80[];
struct InventoryEntryData;
extern "C" char desc_1420ded08[];
extern "C" void* MemoryManager_Allocate_0b9f0(size_t size);  // 14010b9f0
extern "C" int BaseExtraList_ItemsInList(char* list);  // 1401573b0
extern "C" BaseExtraList* ExtraDataList_ctor(char* mem);  // 140157420
extern "C" void ExtraDataList_dtor_57470(char* list);  // 140157470
extern "C" void ExtraDataList_MoveExtraTypes(char* dst, char* src, bool removeFromSrc);  // 14015a2f0
extern "C" bool ExtraDataList_IsInventoryStackable(char* list, bool allowWorn);  // 14015f0b0
extern "C" void ExtraDataList_SetOwnership(char* list, void* owner);  // 14015fda0
extern "C" void ExtraDataList_SetCount(char* list, unsigned short count);  // 140160760
extern "C" void ExtraDataList_SetHotkey(char* list, char value);  // 140163840
extern "C" bool ExtraDataList_GetHotkey(char* list);  // 140163940
extern "C" TESForm* ExtraDataList_GetOwner(char* list);  // 140164570
extern "C" bool ExtraDataList_IsWorn(char* list, bool a, bool b);  // 140164630
struct TESContainer;
struct TESObjectREFR;
extern "C" void* BaseExtraList_GetExtraByType_0x2e(char* list);  // 140164830
extern "C" unsigned char ExtraDataList_HasLeveledItem(BaseExtraList* self);  // 140164840
extern "C" short ExtraDataList_GetCount_648f0(char* list);  // 1401648f0
extern "C" float ExtraDataList_GetScale(char* list);  // 140164a10
extern "C" unsigned* ExtraDataList_GetContainerReferenceHandle(char* list, unsigned* out);  // 140164c80
extern "C" TESForm* ExtraDataList_GetLevCreaOriginalBase(char* extraList);  // 140169670
extern "C" void ExtraDataList_RemoveOwnership(char* list);  // 14016e800
extern "C" void ExtraDataList_RemoveWorn(char* list, bool value);  // 14016e830
extern "C" void BaseExtraList_RemoveExtraByType_0x2f(char* list);  // 14016e920
extern "C" void ExtraDataList_RemoveReferenceHandle(char* list);  // 14016e960
extern "C" void ExtraDataList_RemoveLevelItemExtra(char* list);  // 14016eca0
extern "C" void ExtraDataList_SetStartingWorldOrCellForRef(char* list, char* ref);  // 140170840
extern "C" void* ExtraDataList_GetStartingWorldOrCell(char* list);  // 1401708d0
extern "C" void ExtraDataList_GetUniqueID(char* list, unsigned short* outCount, unsigned* outValue);  // 140171e90
extern "C" void ExtraDataList_SetUniqueID(char* list, short a, int b);  // 140171ee0
extern "C" unsigned* CreateRefHandle(unsigned* out, char* ref);  // 14017e640
extern "C" void* BaseExtraList_GetExtraByType(char* list, unsigned type);  // 14017e840
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" unsigned ExtraDataList_GetCount_7ee40(char* list);  // 14017ee40
extern "C" void* ExtraDataList_dtor_c6f30(void* node, unsigned flags);  // 1401c6f30
extern "C" void BSSimpleList_Clear_c9150(void* list, void* callback, Opaque_1401c9150_arg* arg);
extern "C" char* TESBipedModelForm_GetWorldTESModel(TESBipedModelForm* biped, int index);  // 1401df8d0
extern "C" unsigned int TESContainer_GetObjectCount(long long self, const TESBoundObject* key);  // 1401e0b10
extern "C" bool TESContainer_IsGold(char* item);  // 1401e0d00
extern "C" InventoryEntryData* InventoryEntryData_ctor(InventoryEntryData* self, TESForm* entryList, unsigned flags);  // 140227ef0
extern "C" void InventoryEntryData_dtor(InvEntry* entry);  // 140228110
extern "C" void InventoryEntryData_ClearExtraLists(InvEntry* entry);  // 140228200
extern "C" bool ItemChange_GetWorn(InvEntry* entry);  // 140228d30
extern "C" int ItemChange_GetExtraTotalDefaultCount(InvEntry* entry);  // 14022af40
extern "C" unsigned* InventoryChanges_DropItemIntoWorld(InvChanges* changes, unsigned* outHandle, char* ref, char* item, int count,
                                                        char* existingRef, void* dropLoc, void* rotate);
extern "C" void InventoryChanges_SendItemChangeEvents(InvChanges* changes, char** ref, char* item, int count, char* list, bool flag);  // 1402310f0
extern "C" InvEntry* InventoryChanges_GetObjectInList(InvChanges* changes, char* item, bool a, int b);  // 140234120
extern "C" void InventoryChanges_SetFavorite(InvChanges* changes, InvEntry* entry, void* list);  // 1402374c0
extern "C" void* InventoryChanges_EntryList_dtor(void* node, unsigned flags);  // 140240480
extern "C" void BSSimpleList_Append_40b70(ListNode* list, InvEntry** entry, void* fn, Opaque_140240b70_arg* arg);
extern "C" unsigned* BSPointerHandleManagerInterface_GetHandle(unsigned* out, char* ref);  // 140240f50
extern "C" bool ExtraDataList_HasExtra(char* list, unsigned type);  // 1402410c0
extern "C" void BSTEventSource_SendEvent_41620(char* source, ItemSoldEvent* event);  // 140241620
extern "C" void TESObjectREFR_SetScale(char* ref, float scale);  // 1402e6f80
extern "C" bool TESObjectREFR_RemoveWornItem(char* ref, char* item, int count, char* list);  // 1402e8300
extern "C" TESContainer* TESObjectREFR_GetContainer(TESObjectREFR* self);  // 1402e8660
extern "C" unsigned* TESObjectREFR_GetHandle_f60c0(char* ref, unsigned* out);  // 1402f60c0
extern "C" TESForm* TESObjectREFR_GetOwner(char* ref);  // 140300440
extern "C" void* TESObjectREFR_GetExtraOwnerForm_ExtraList(char* ref);  // 140300730
extern "C" void TESObjectREFR_SetOwner(char* ref, char* owner);  // 140300740
extern "C" int TESActorBase_GetSex(char* base);  // 1403afeb0
extern "C" void* Actor_GetActorBase(char* actor);  // 14069dcd0
extern "C" void ActorEquipManager_EquipObject_dc310(char* mgr, Actor* actor, char* item, BaseExtraList* list, int count, void* slot, bool queue, bool force, bool silent, bool applyNow);  // 1406dc310
extern "C" bool ActorEquipManager_UnequipObject(char* mgr, Actor* actor, TESBoundObject* item, char* list, int count, void* slot, bool queue, bool force, bool silent, bool applyNow, void* slotToReplace);  // 1406dcb00
extern "C" void** AIProcess_GetBothHands(void* process);  // 1407206a0
extern "C" void AIProcess_Set3DUpdateFlag(void* process, int flag);  // 140724600
extern "C" void PlayerCharacter_AddItemAddedNotification(char* player, char* item, bool flag);  // 140757470
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForRead(char* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(char* lock);  // 140ce3510
extern "C" void* RTDynamicCast_a97da(void* p, long vfDelta, void* from, void* to, int isRef);  // 1415a97da
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" unsigned* InventoryChanges_RemoveItem(InvChanges* changes, unsigned* outHandle, char* ref, char* item, int count,
                                                 int reason, char* extraList, char* moveToRef, void* dropLoc, void* rotate);
namespace {

__forceinline unsigned char FormType(char* form) { return (unsigned char)((TESForm*)form)->formType; }
__forceinline char* BaseObject(char* ref) { return (char*)((TESObjectREFR*)ref)->data.objectReference; }
__forceinline char* ExtraOf(char* ref) { return (char*)&((TESObjectREFR*)ref)->extraList; }
__forceinline void* ExtraData(char* list) { return ((clib::BaseExtraList*)list)->data; }

// NiPointer<TESObjectREFR> refcount (BSHandleRefObject at +0x20, count in the low 10 bits of +0x28).
__forceinline void RefAddRef(char* ref) { _InterlockedIncrement((volatile long*)&((TESObjectREFR*)ref)->_refCount); }
__forceinline void RefRelease(char* ref) {
    char* handleObj = ref + 0x20;
    if ((_InterlockedDecrement((volatile long*)&((NiRefObject*)handleObj)->_refCount) & 0x3FF) == 0)
        ((NiRefObject*)handleObj)->DeleteThis();
}

__forceinline void SetFormFlag(char* form, unsigned flag) {
    ((TESForm*)form)->AddChange(flag);  // class: GUESS (confidence: medium) (read, not recorded)
}
__forceinline void AddObjectToContainer(char* to, char* item, char* list, int count, char* from) {
    ((TESObjectREFR*)to)->AddObjectToContainer((TESBoundObject*)item, (ExtraDataList*)list, count, (TESObjectREFR*)from);  // class: GUESS (confidence: medium) (read, not recorded)
}

__forceinline void* MMAlloc(unsigned long long size) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
}
__forceinline char* NewExtraListMM() {
    void* mem = MMAlloc(0x20);
    return mem ? (char*)ExtraDataList_ctor((char*)mem) : nullptr;
}
__forceinline char* NewExtraList() {
    void* mem = MemoryManager_Allocate_0b9f0(0x20);
    return mem ? (char*)ExtraDataList_ctor((char*)mem) : nullptr;
}
__forceinline void DeleteExtraList(char* list) {
    ExtraDataList_dtor_57470(list);
    operator_delete_sized(list, 0x20);
}
__forceinline InvEntry* NewTempEntry() {
    InvEntry* e = (InvEntry*)MMAlloc(0x18);
    if (e) {
        e->object = nullptr;
        e->extraLists = nullptr;
        e->countDelta = 0;
    }
    return e;
}
__forceinline void DeleteEntry(InvEntry* e) {
    InventoryEntryData_dtor(e);
    operator_delete_sized(e, 0x18);
}

// ExtraDataList count of data under its read lock (+0x18).
__forceinline int LockedDataCount(char* list) {
    char* lock = list + 0x18;
    BSReadWriteLock_LockForRead(lock);
    int n = BaseExtraList_ItemsInList(list);
    if (lock)
        BSReadWriteLock_UnlockForRead(lock);
    return n;
}

// BSSimpleList::push_front (new nodes come from the MemoryManager).
__forceinline void PushFront(ListNode* head, void* item) {
    if (head->item) {
        ListNode* n = (ListNode*)MMAlloc(0x10);
        if (n) {
            n->item = head->item;
            n->next = nullptr;
        }
        n->next = head->next;
        head->next = n;
    }
    head->item = item;
}
__forceinline ListNode* NewListHeadMM() {
    ListNode* n = (ListNode*)MMAlloc(0x10);
    if (n) {
        n->item = nullptr;
        n->next = nullptr;
    }
    return n;
}
__forceinline ListNode* NewListHead() {
    ListNode* n = (ListNode*)MemoryManager_Allocate_0b9f0(0x10);
    if (n) {
        n->item = nullptr;
        n->next = nullptr;
    }
    return n;
}

// BSSimpleList::remove: unlinks `item`; returns the node the caller must delete (or null).
ListNode* Unlink(ListNode* head, void* item) {
    ListNode* second = head->next;
    if (!second && !head->item)
        return nullptr;
    ListNode* prev = head;
    ListNode* cur = head;
    while (cur->item != item) {
        prev = cur;
        cur = cur->next;
        if (!cur)
            return nullptr;
    }
    if (cur == head) {
        if (!second) {
            head->item = nullptr;
            return nullptr;
        }
        head->next = second->next;
        head->item = second->item;
        second->next = nullptr;
        return second;
    }
    prev->next = cur->next;
    cur->next = nullptr;
    return cur;
}

InvEntry* FindEntry(InvChanges* changes, char* item) {
    for (ListNode* n = changes->entryList; n; n = n->next) {
        InvEntry* e = (InvEntry*)n->item;
        if (e && e->object == item)
            return e;
    }
    return nullptr;
}

// First list of the entry for which sub_140164630(list, a, b) holds.
char* FirstMatching(InvEntry* entry, bool a, bool b) {
    char* found = nullptr;
    for (ListNode* n = entry->extraLists; !found && n && n->item; n = n->next)
        if (ExtraDataList_IsWorn((char*)n->item, a, b))
            found = (char*)n->item;
    return found;
}

// Owner a stolen/sold item is tagged with: the actor's own (or its base), else the ref's owner.
char* OwnerFor(char* ref) {
    if (FormType(ref) == kActorType) {
        char* owner = (char*)ExtraDataList_GetLevCreaOriginalBase(ExtraOf(ref));
        return owner ? owner : BaseObject(ref);
    }
    return (char*)TESObjectREFR_GetOwner(ref);
}

// Gives a dropped/created reference the owner of `ref`'s base when retail does.
void SetOwnerIfNeeded(char* created, char* ref, bool allowSpecialRef) {
    TESObjectCELL* cell = (TESObjectCELL*)(((TESObjectREFR*)ref)->parentCell);
    if (!TESObjectREFR_GetExtraOwnerForm_ExtraList(created) && cell && cell->GetOwner() &&
        ((allowSpecialRef && ref == TESObjectREFR_pPlayerRefr) || !cell->IsActorCellOwner((TESObjectREFR*)ref))) {
        TESObjectREFR_SetOwner(created, BaseObject(ref));
        return;
    }
    char* base = BaseObject(ref);
    if (FormType(base) == 0x2B && TESActorBase_GetSex(base) == 1) {
        TESBipedModelForm* biped = (TESBipedModelForm*)RTDynamicCast_a97da(BaseObject(created), 0, desc_1420dba80, desc_1420ded08, 0);
        if (biped && TESBipedModelForm_GetWorldTESModel(biped, 1) != TESBipedModelForm_GetWorldTESModel(biped, 0))
            TESObjectREFR_SetOwner(created, BaseObject(ref));
    }
}

// sub_1402310f0 takes (and releases) its own NiPointer copy.
__forceinline void NotifyChange(InvChanges* changes, char* ref, char* item, int count, char* list, bool flag) {
    char* copy = ref;
    if (copy)
        RefAddRef(copy);
    InventoryChanges_SendItemChangeEvents(changes, &copy, item, count, list, flag);
}

// Looks up the reference that owns `list` (ExtraReferenceHandle) and refreshes it.
__forceinline void RefreshListOwner(char* list) {
    unsigned scratch;
    unsigned h = list ? *ExtraDataList_GetContainerReferenceHandle(list, &scratch) : BSUntypedPointerHandle_16_10_hNull;
    char* r = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &r);
    if (r)
        ExtraDataList_RemoveReferenceHandle(ExtraOf(r));
    if (r)
        RefRelease(r);
}

}
extern "C" long _tls_index;
extern "C" void BSTArrayBase_ctor(void*);  // 140ce0970
extern "C" void BSTArrayBase_InitialReserve(void*, void*, int, int);  // 140ce09f0
extern "C" void BSTArrayBase_dtor_e0ca0(void*);  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void*);  // 140ce11f0
extern "C" void TESContainer_CollectUniqueInventoryObjects(long long, void*);  // 1401e0f90
extern "C" int InventoryEntryData_NormalizeAndCountNonStackableExtraLists(long long*);  // 14022ad60
extern "C" long long ItemChange_GetItemOwnership(long long*);  // 140228900
extern "C" int BSSimpleList_CountItems(long long*);  // 140241140
extern "C" void BSSimpleList_AddHead(long long, long long*, int, Opaque_1402409f0_arg*);
extern "C" void BSSimpleList_AddTail(long long, long long*, void*, void*);  // 140240a90
extern "C" char TESContainer_HasItem(long long, long long);  // 1401e0a10
extern "C" char DAT_1417efb40[];
extern "C" char DAT_1417e1408[];
typedef long long ll;
namespace {
struct ScrapArr {
    ll heap;
    ll data;
    unsigned cap;
    unsigned pad;
    unsigned size;
};
static inline ll ctxOf(ll* p1) { return *(ll*)&((InventoryChanges*)p1)->owner ? (long long)((TESObjectREFR*)*(ll*)&((InventoryChanges*)p1)->owner)->GetContainer() : 0; }
static inline ll* newPair() {  // 0x10 node {0,0}
    ll* n = (ll*)MemoryManager_Allocate_0b9f0(0x10);
    if (n) {
        n[0] = 0;
        *(ll*)&((Struct_14022da70_newRec_n*)n)->unk08[0] = 0;
    }
    return n;
}
static inline ll* newRec() {  // 0x18 record {0,0,int 0}
    ll* n = (ll*)MemoryManager_Allocate_0b9f0(0x18);
    if (n) {
        n[0] = 0;
        *(ll*)&((Struct_14022da70_newRec_n*)n)->unk08[0] = 0;
        ((Struct_14022da70_newRec_n*)n)->unk10 = 0;
    }
    return n;
}
static inline ll* mmRec(ll form, int cnt) {  // MemoryManager alloc 0x18 + sub_140227ef0
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    ll blk = (long long)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, false);
    return blk ? (long long*)InventoryEntryData_ctor((InventoryEntryData*)blk, (TESForm*)form, cnt) : 0;
}
static inline ll* mmPair() {
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return (ll*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, false);
}
// insert v at the head of `chain`, pushing the old head into a fresh node after it
static inline void chainInsert(ll* chain, ll v) {
    if (*chain != 0) {
        ll* n = mmPair();
        ll* ins = 0;
        if (n) {
            *n = *chain;
            *(ll*)&((Struct_14022da70_newRec_n*)n)->unk08[0] = 0;
            ins = n;
        }
        *(ll*)&((Struct_140238940_chain*)ins)->next[0] = *(ll*)&((Struct_chainInsert_a1*)chain)->unk08[0];
        *(ll*)&((Struct_chainInsert_a1*)chain)->unk08[0] = (ll)ins;
    }
    *chain = v;
}
}
extern "C" void ExtraDataList_CompareList(char* dst, BaseExtraList* src);  // 140159ec0
extern "C" void ExtraDataList_SetEnchantmentData(char* self, unsigned long long data, unsigned short a3, unsigned char a4);  // 140173170
extern "C" void ItemChange_AddExtraDataHead(char* self, void** newNode, bool mergeExisting);  // 140228290
namespace {

struct MMBase {
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}
};

struct Obj20 : MMBase {
    char pad[0x20];
    __forceinline Obj20() {
        ExtraDataList_ctor((char*)this);
    }
};

struct Obj18 : MMBase {
    void* key;
    void* list;
    void* pad;
    __forceinline Obj18(void* a) {
        InventoryEntryData_ctor((InventoryEntryData*)this, (TESForm*)a, 0);
    }
};

struct Node10 : MMBase {
    void* item;
    Node10* next;
    __forceinline Node10() : item(nullptr), next(nullptr) {}
    __forceinline Node10(void* v) : item(v), next(nullptr) {}
};

}
struct Opaque_140420980_unusedPtr;
extern "C" float sub_1420aa400_dummy_unused_decl(void);
extern "C" float DAT_1420aa400;
extern "C" float DAT_1420aa3e8;
extern "C" float DAT_1420aa418;
extern "C" float DAT_1420aa4a8;
extern "C" float DAT_1420aa4c0;
extern "C" float DAT_141b5be28;
extern "C" float DAT_141b5bdd0;
namespace {
// Struct_140233fd0_entryRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140233fd0_entryRecord {
    unsigned char _pad_0[0x10];
    int outfitFormID;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140233fd0_entryRecord) == 0x18, "Struct_140233fd0_entryRecord layout");
}
extern "C" void* BaseExtraList_GetExtraByType_0x8e(void* o);  // 1401648b0
// 140164630
namespace {
struct EquipArgs {  // the 0x28-byte parameter block retail builds on the stack
    void* item;                         // +0x00
    int count;                          // +0x08
    int pad0c;                          // +0x0c (not written)
    void* p10;                          // +0x10
    void* p18;                          // +0x18
    unsigned int f20;                   // +0x20
    unsigned char f24;                  // +0x24
};
}
namespace {
// Struct_1402343b0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402343b0_p {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402343b0_p) == 0x18, "Struct_1402343b0_p layout");
}
namespace {
// Struct_1402343b0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402343b0_record {
    unsigned char _pad_0[0x14];
    int formID;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402343b0_record) == 0x18, "Struct_1402343b0_record layout");
}
namespace {
// Struct_1402343b0_match: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402343b0_match {
    unsigned char _pad_0[0x10];
    int countDelta;  // 10  src: GUESS (low) (field of InventoryEntryData)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1402343b0_match) == 0x18, "Struct_1402343b0_match layout");
}
namespace {
// Struct_1402343b0_chain: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402343b0_chain {
    void* extraList;                        // 00  src: GUESS (medium)
    Struct_1402343b0_chain* next;      // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402343b0_chain) == 0x10, "Struct_1402343b0_chain layout");
}
namespace {
// Struct_1402343b0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402343b0_entry {
    int count;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_1402343b0_record* form;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402343b0_entry) == 0x10, "Struct_1402343b0_entry layout");
}
// 14017ed00
namespace {
struct Handle {
    char* p;
    Handle() : p(nullptr) {}
    ~Handle() {
        if (p) {
            char* o = (char*)&((Struct_Handle_p*)p)->unk20[0];  // src: GUESS (medium) handle vtable/release object
            if ((_InterlockedDecrement((volatile long*)&((Struct_Handle_p*)p)->unk28[0]) & 0x3ff) == 0) ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)o)->DeleteThis)(o);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};
}
struct AIProcess;
struct InventoryChanges;
struct TESBoundObject;
struct TESForm;
extern "C" bool InventoryChanges_HasObjectId(InventoryChanges* self, int id);  // 1402343b0
extern "C" int sub_140240fe0(TESForm* key, InventoryChanges* a, void* visitor);
extern "C" bool TESPackage_FormMatchesPackageObjectType(TESForm* param_1, int param_2);  // 14049dca0
extern "C" int TESPackage_GetObjectTypeFromForm(TESForm* param_1);  // 14049e030
extern "C" void AIProcess_SetItemBeingUsed(AIProcess* a, TESBoundObject* b);  // 1406e9890
extern "C" void* vtbl_141805880;
namespace {
struct ItemEntry {
    long long* item;
    void* extraList;
    int countDelta;
};

struct ItemNode {
    ItemEntry* data;
    ItemNode* next;
};

struct TempItemFilter {
    void* vptr;
    __forceinline TempItemFilter() : vptr(&vtbl_141805880) {}
    __forceinline ~TempItemFilter() {}
};

__forceinline int CallWithDefaultFilter(void* key, void** a, TempItemFilter f) {
    return sub_140240fe0((TESForm*)key, (InventoryChanges*)a, &f.vptr);
}
}
namespace {
struct Node {
    void* item;
    Node* next;
};
struct Record {
    void* form;
    Node* objects;
    int count;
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
struct Owner {
    Node* records;
    void* source;
};

__forceinline Record* findRecord(Node* node /* src: GUESS (medium) */, void* form /* src: GUESS (medium) */) {
    bool searching = true;
    while (node) {
        if (!searching) break;
        Record* rec = (Record*)node->item;  // src: GUESS (low)
        if (rec && rec->form == form)
            searching = false;
        else
            node = node->next;  // src: GUESS (low)
    }
    return node ? (Record*)node->item : nullptr;
}
}
namespace {
// Struct_140236bb0_headObj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140236bb0_headObj {
    unsigned char _pad_0[0x19D];
    char animationType;  // 19D  src: GUESS (medium)
};
static_assert(sizeof(Struct_140236bb0_headObj) == 0x19E, "Struct_140236bb0_headObj layout");
}
namespace {
// Struct_140236bb0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140236bb0_unk00 {
    unsigned char _pad_0[0x1A];
    char formType;  // 1A  src: GUESS (medium)
};
static_assert(sizeof(Struct_140236bb0_unk00) == 0x1B, "Struct_140236bb0_unk00 layout");
}
namespace {
// Struct_140236bb0_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140236bb0_entry {
    unsigned char _pad_0[0x10];
    int shortVal;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140236bb0_entry) == 0x14, "Struct_140236bb0_entry layout");
}
namespace {
// Struct_140236bb0_newLink: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140236bb0_newLink {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140236bb0_newLink) == 0x10, "Struct_140236bb0_newLink layout");
}
namespace {
// Struct_140236bb0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140236bb0_head {
    long long object;                    // 00  src: GUESS (low) (field of InventoryEntryData)
    long long link;                    // 08  src: GUESS (low)
    long long countDelta;                    // 10  src: GUESS (low) (field of InventoryEntryData)
};
static_assert(sizeof(Struct_140236bb0_head) == 0x18, "Struct_140236bb0_head layout");
}
extern "C" void ItemChange_SetWorn(long long*, int, int, int, long long, void*);  // 14022a2c0
extern "C" BGSBipedObjectForm* TESForm_GetBipedModel(long long);  // 1401d21c0
extern "C" int DAT_14207b1b0[];
namespace {
// Struct_1402398b0_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1402398b0_v14 {
    unsigned char _pad_0[0x10];
    int countDelta;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402398b0_v14) == 0x14, "Struct_1402398b0_v14 layout");
}
struct MemoryManager;
namespace {
}
extern "C" char desc_1420dba38[];
extern "C" char desc_1420dc470[];
// 140227ef0
struct MemoryManager;
// 1415a97da
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        unsigned* p = &core1_tlsAllocTag;
        slot = p;
        old = *p;
        *p = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct EntryObj {
    char pad[0x18];
    static void* operator new(size_t sz) {
        if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
    __forceinline EntryObj(void* a, unsigned b) {
        ((InventoryEntryData * (*)(InventoryEntryData * self, TESForm * a, unsigned int b)) InventoryEntryData_ctor)((InventoryEntryData*)this, (TESForm*)a, b);
    }
};

}

// sub_14022da70  name: InventoryChanges::RemoveItem  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14022da70 -- the inventory removal engine behind TESObjectREFR::RemoveItem (vtable slot 0x2b0 ->
//   sub_1406a5370 -> sub_1402e7cc0). Removes `count` units of `item` from the InventoryChanges of `ref`:
//     - a specific ExtraDataList (`extraList`) is moved out whole, or split off when it holds more units;
//     - worn lists are unequipped first and the removal is retried (recursively) for what is left;
//     - otherwise units are taken from the loose (list-less) count, then list by list;
//     - the removed units go to `moveToRef` (AddObjectToContainer, vtable +0x2d0), are dropped into the
//       world (reason 3, sub_140230e10 at dropLoc/rotate) or simply discarded;
//     - finally the entry is deleted when nothing of it is left, and the weight caches are invalidated.
//   `reason` is ITEM_REMOVE_REASON (0 remove, 1 steal, 2 sell, 3 drop, 4 store in container, 5 store in team).
//   Writes the handle of the dropped/created reference (or the invalid handle) to *outHandle and returns it.
//   Rewritten from the retail asm: every callee's return is read at the width retail tests (AL for the bool
//   ExtraDataList queries -- the old Hex-Rays paste read them as 64-bit, so IsWorn() looked true on garbage
//   upper bits and the specific list was split instead of unlinked, see sub_1402e7ea0's outfit loop).
unsigned* InventoryChanges::RemoveItem(unsigned* outHandle, char* ref, char* item, int count, int reason, char* extraList, char* moveToRef, Opaque_14022da70_dropLoc* dropLoc, Opaque_14022da70_rotate* rotate) {
    SKD_FN(14022da70);
    InventoryChanges* changes = this;
    const unsigned savedTag = core1_tlsAllocTag;
    core1_tlsAllocTag = 0x62;
    changes->changed = true;

    char* result = nullptr;  // NiPointer<TESObjectREFR>: the created/dropped reference
    InvEntry* entry;  // InventoryEntryData of `item`
    InvEntry* pending = nullptr;  // temporary entry collecting the removed lists
    char* leveledExtra = nullptr;  // sub_140164830 of the last split list
    bool partialLeft = false;  // a list pass left units behind
    bool reequip = false;  // the player's equipped object is `item`
    Actor* playerActor = nullptr;
    int baseCount, negBase, absBase, finalBase;

    {
        unsigned h = BSUntypedPointerHandle_16_10_hNull;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &result);
    }
    if (changes->owner)
        SetFormFlag((char*)changes->owner, 0x20);
    if (moveToRef)
        SetFormFlag(moveToRef, 0x20);
    char* container = changes->owner ? (char*)changes->owner->GetContainer() : nullptr;
    entry = FindEntry((InvChanges*)changes, item);

    if (ref == g_pPlayer) {
        playerActor = (Actor*)(FormType(ref) == kActorType ? ref : nullptr);
        if (playerActor && reason) {
            if (AIProcess_GetBothHands(playerActor->currentProcess) &&
                *(char**)AIProcess_GetBothHands(playerActor->currentProcess) == item)
                reequip = true;
        }
    }
    if (reason) {
        if (playerActor && entry) {
            if (((InventoryEntryData*)entry)->GetFavoriteExtraList() && count >= entry->countDelta && FormType(item) == 0x29)
                AIProcess_Set3DUpdateFlag(playerActor->currentProcess, 1);
        }
        if (extraList && BaseExtraList_GetExtraByType(extraList, 0x49) && count == ExtraDataList_GetCount_648f0(extraList))
            ExtraDataList_SetHotkey(extraList, 0xFF);
    }
    // An empty list is not worth keeping: drop it from the entry and free it.
    if (extraList && ExtraDataList_GetCount_7ee40(extraList) == 0) {
        if (entry && entry->extraLists) {
            if (ListNode* n = Unlink(entry->extraLists, extraList))
                ExtraDataList_dtor_c6f30(n, 1);
        }
        DeleteExtraList(extraList);
        extraList = nullptr;
    }

    baseCount = 0;
    if (ref)
        baseCount = container ? TESContainer_GetObjectCount((long long)container, (const TESBoundObject*)item) : 0;
    negBase = baseCount < 0 ? baseCount : 0;
    absBase = baseCount < 0 ? 0u - (unsigned)baseCount : (unsigned)baseCount;  // INT_MIN stays negative
    if (absBase < 0 && moveToRef != g_pPlayer)
        goto ReturnInvalid;
    if (!entry) {
        if (!absBase)
            goto ReturnInvalid;
        goto Remainder;
    }
    if (entry->countDelta && absBase + entry->countDelta == 0)
        goto ReturnInvalid;

    for (;;) {
        if (count <= 0 || absBase + entry->countDelta <= 0) {
            if (entry) {
                finalBase = absBase;
                if (!partialLeft)
                    goto Finish;
            }
            goto Remainder;
        }
        if (pending)
            DeleteEntry(pending);
        pending = NewTempEntry();
        pending->object = entry->object;

        ListNode* cursor = entry->extraLists;
        if (extraList && LockedDataCount(extraList) && cursor && cursor->item) {
            // ---- a specific list was asked for: find it among the entry's lists ----
            bool scanning = true;
            do {
                if (!cursor)
                    break;
                char* xl = (char*)cursor->item;
                if (!xl)
                    break;
                if (xl != extraList) {
                    cursor = cursor->next;
                } else {
                    scanning = false;
                    extraList = nullptr;
                    const int requested = count;
                    const int listCount = ExtraDataList_GetCount_648f0(xl);
                    int movedCount = listCount;
                    char* source = xl;  // null once the whole list moved out of the entry
                    char* moved;  // the list that leaves the inventory

                    if (ExtraDataList_IsWorn(xl, true, false) && ExtraDataList_GetCount_648f0(xl) <= requested) {
                        // ---- the list is worn: unequip it, then retry the removal ----
                        unsigned n = ExtraDataList_GetCount_7ee40(xl);
                        bool forgetList = n <= 1 ||
                                          (n == 2 && (ExtraDataList_GetCount_648f0(xl) > 1 || ExtraDataList_HasLeveledItem((BaseExtraList*)xl) || ExtraDataList_HasExtra(xl, 0x8e)));
                        char* wornA = FirstMatching(entry, false, true);
                        char* wornB = FirstMatching(entry, false, false);
                        Actor* actor = (Actor*)((ref && FormType(ref) == kActorType) ? ref : nullptr);
                        bool kept;
                        if (actor && actor->currentProcess) {
                            TESBoundObject* object = (TESBoundObject*)entry->object;
                            kept = !ActorEquipManager_UnequipObject(ActorEquipManager_pInstance, actor, object, xl, ExtraDataList_GetCount_648f0(xl), nullptr, false, false, true, false, nullptr);
                        } else {
                            char* object = entry->object;
                            kept = TESObjectREFR_RemoveWornItem(ref, object, ExtraDataList_GetCount_648f0(xl), xl);
                        }
                        BaseExtraList* retryList = (BaseExtraList*)((!kept || forgetList) ? nullptr : xl);
                        InvEntry* now = FindEntry((InvChanges*)changes, item);
                        if (!now || wornA != FirstMatching(now, false, true) ||
                            wornB != FirstMatching(now, false, false)) {
                            unsigned h;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(InventoryChanges_RemoveItem((InvChanges*)changes, &h, ref, item, count, reason, (char*)retryList, moveToRef,
                                                                                                              dropLoc, rotate),
                                                                                  &result);
                        }
                        if (char* owner = (char*)changes->owner) {
                            Actor* ownerActor = (Actor*)(FormType(owner) == kActorType ? owner : nullptr);
                            if (ownerActor && now && listCount > 1 && listCount - count > 0)
                                ActorEquipManager_EquipObject_dc310(ActorEquipManager_pInstance, ownerActor, now->object, retryList, listCount - count, nullptr, false, false, false, true);
                        }
                        if (pending)
                            DeleteEntry(pending);
                        goto ReturnHandle;
                    }

                    if (listCount <= requested && !BaseExtraList_GetExtraByType_0x2e(xl)) {
                        // ---- the whole list leaves the entry ----
                        entry->countDelta -= listCount;
                        pending->countDelta += listCount;
                        moved = xl;
                        count = requested - listCount;
                        if (ListNode* node = Unlink(entry->extraLists, xl))
                            ExtraDataList_dtor_c6f30(node, 1);
                        if (ExtraDataList_GetHotkey(xl) && entry->countDelta + absBase > 0) {
                            ListNode* head = entry->extraLists;
                            InventoryChanges_SetFavorite((InvChanges*)changes, entry, head ? head->item : nullptr);
                        }
                        source = nullptr;
                        if (!ExtraData(moved)) {
                            DeleteExtraList(moved);
                            moved = nullptr;
                        }
                    } else {
                        // ---- split `requested` units off into a copy of the list ----
                        leveledExtra = (char*)BaseExtraList_GetExtraByType_0x2e(xl);
                        unsigned short left;
                        if (ExtraDataList_HasLeveledItem((BaseExtraList*)xl) && requested == listCount) {
                            entry->countDelta -= listCount;
                            left = -listCount;
                        } else {
                            entry->countDelta -= requested;
                            left = listCount - requested;
                        }
                        ExtraDataList_SetCount(xl, left);
                        moved = NewExtraListMM();
                        ExtraDataList_MoveExtraTypes(moved, xl, false);
                        ExtraDataList_RemoveLevelItemExtra(moved);
                        ExtraDataList_SetCount(moved, requested);
                        if ((LockedDataCount(moved) == 1 && ExtraDataList_GetCount_648f0(moved) > 1) || !LockedDataCount(moved)) {
                            if (moved)
                                DeleteExtraList(moved);
                            moved = nullptr;
                        }
                        movedCount = count;
                        count = 0;
                    }

                    if (moved) {
                        bool keep = true;
                        if (ExtraDataList_IsWorn(moved, true, false)) {
                            ExtraDataList_RemoveWorn(moved, false);
                            if (!ExtraData(moved)) {
                                DeleteExtraList(moved);
                                moved = nullptr;
                                keep = false;
                            }
                        }
                        if (keep && LockedDataCount(moved)) {
                            if (!pending->extraLists)
                                pending->extraLists = NewListHeadMM();
                            PushFront(pending->extraLists, moved);
                        }
                    }

                    InvEntry* const taken = pending;
                    if (reason == 3) {
                        // ---- drop into the world ----
                        unsigned scratch;
                        unsigned h = moved ? *ExtraDataList_GetContainerReferenceHandle(moved, &scratch) : BSUntypedPointerHandle_16_10_hNull;
                        char* existing = nullptr;
                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &existing);
                        if (moved && existing) {
                            unsigned scratch2;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetContainerReferenceHandle(moved, &scratch2), &result);
                            if (result) {
                                char* r = result;
                                NotifyChange((InvChanges*)changes, r, BaseObject(r), movedCount, source ? source : moved, false);
                                ((TESObjectREFR*)r)->SetDelete(false);  // class: GUESS (confidence: medium) (read, not recorded)
                                ExtraDataList_RemoveReferenceHandle(moved);
                                TESObjectREFR_SetScale(r, ExtraDataList_GetScale(moved));
                                ExtraDataList_MoveExtraTypes(ExtraOf(r), moved, source == nullptr);
                                BaseExtraList_RemoveExtraByType_0x2f(ExtraOf(r));
                                ExtraDataList_RemoveReferenceHandle(ExtraOf(r));
                                if (!ExtraDataList_GetStartingWorldOrCell(ExtraOf(r))) {
                                    ExtraDataList_SetStartingWorldOrCellForRef(ExtraOf(r), r);
                                    SetFormFlag(r, 0x400);
                                }
                                unsigned dropped;
                                InventoryChanges_DropItemIntoWorld((InvChanges*)changes, &dropped, ref, entry->object, movedCount, r, dropLoc, rotate);
                                if (taken)
                                    DeleteEntry(taken);
                                pending = nullptr;
                                DeleteExtraList(moved);
                                SetOwnerIfNeeded(r, ref, false);
                            }
                        } else {
                            unsigned dropped;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(InventoryChanges_DropItemIntoWorld((InvChanges*)changes, &dropped, ref, entry->object, movedCount, nullptr,
                                                                                                                     dropLoc, rotate),
                                                                                  &result);
                            char* r = result;
                            SetFormFlag(r, 0x400);
                            NotifyChange((InvChanges*)changes, r, BaseObject(r), movedCount, moved, false);
                            if (moved && ExtraDataList_GetCount_7ee40(moved)) {
                                TESObjectREFR_SetScale(r, ExtraDataList_GetScale(moved));
                                ExtraDataList_MoveExtraTypes(ExtraOf(r), moved, true);
                                BaseExtraList_RemoveExtraByType_0x2f(ExtraOf(r));
                            }
                            SetOwnerIfNeeded(r, ref, true);
                            if (taken)
                                DeleteEntry(taken);
                            pending = nullptr;
                            if (moved)
                                DeleteExtraList(moved);
                        }
                        if (existing)
                            RefRelease(existing);
                    } else if (moveToRef) {
                        // ---- hand the lists to the recipient ----
                        if (ListNode* node = taken->extraLists) {
                            for (; node; node = node->next) {
                                char* xfer = (char*)node->item;
                                if (!xfer)
                                    break;
                                if (!ExtraDataList_GetOwner(xfer)) {
                                    TESForm* owner = (TESForm*)OwnerFor(ref);
                                    if (reason == 1) {
                                        if (!TESContainer_IsGold(taken->object))
                                            ExtraDataList_SetOwnership(xfer, owner);
                                        AddObjectToContainer(moveToRef, taken->object, xfer, movedCount,
                                                             (char*)changes->owner);
                                        continue;
                                    }
                                }
                                if (reason == 5 && (!xfer || !ExtraDataList_GetOwner(xfer)) && ref == TESObjectREFR_pPlayerRefr) {
                                    if (!xfer)
                                        xfer = NewExtraListMM();
                                    ExtraDataList_SetOwnership(xfer, Actor_GetActorBase(g_pPlayer));
                                    ExtraDataList_SetCount(xfer, movedCount);
                                }
                                AddObjectToContainer(moveToRef, taken->object, xfer, movedCount, (char*)changes->owner);
                            }
                        } else {
                            TESForm* owner = (TESForm*)OwnerFor(ref);
                            char* xfer = nullptr;
                            if (reason == 1 && !TESContainer_IsGold(taken->object)) {
                                xfer = NewExtraList();
                                ExtraDataList_SetOwnership(xfer, owner);
                                ExtraDataList_SetCount(xfer, count);
                            }
                            AddObjectToContainer(moveToRef, taken->object, xfer, movedCount, (char*)changes->owner);
                        }
                        DeleteEntry(taken);
                        pending = nullptr;
                    } else {
                        // ---- just remove ----
                        ListNode* head = taken->extraLists;
                        NotifyChange((InvChanges*)changes, result, taken->object, movedCount, head ? (char*)head->item : nullptr,
                                     true);
                        if (ListNode* head2 = taken->extraLists)
                            RefreshListOwner((char*)head2->item);
                        if (reason != 2)
                            InventoryEntryData_ClearExtraLists(taken);
                        DeleteEntry(taken);
                        pending = nullptr;
                    }
                }
                if (count >= 1) {
                    if (result) {
                        BSPointerHandleManagerInterface_GetHandle(outHandle, result);
                        RefRelease(result);
                        goto Done;
                    }
                    if (!cursor) {
                        extraList = nullptr;
                        break;
                    }
                }
            } while (scanning);
        } else {
            // ---- no specific list: take loose units first ----
            const int have = entry->countDelta;
            const int available = absBase >= 0 ? absBase + have : have - absBase;
            if (available < 0 && absBase >= 0)
                goto ReturnCreated;

            int inLists = 0;
            if (ListNode* n = entry->extraLists) {
                int sum = 0;
                for (; n && n->item; n = n->next)
                    if (!ExtraDataList_IsInventoryStackable((char*)n->item, true))
                        sum += ExtraDataList_GetCount_648f0((char*)n->item);
                inLists = sum + ItemChange_GetExtraTotalDefaultCount(entry);
            }
            int loose = available - inLists;
            if (loose < 0)
                loose = 0;
            if (loose > 0) {
                bool anyWorn = false;
                for (ListNode* n = entry->extraLists; n && n->item; n = n->next)
                    if (ExtraDataList_IsWorn((char*)n->item, true, false)) {
                        anyWorn = true;
                        break;
                    }
                if (anyWorn) {
                    for (ListNode* n = entry->extraLists; n && n->item; n = n->next) {
                        char* x = (char*)n->item;
                        short c = ExtraDataList_GetCount_648f0(x);
                        if (ExtraDataList_IsWorn(x, true, false) && c > 1)
                            ExtraDataList_SetCount(x, c - count);
                    }
                } else {
                    for (ListNode* n = entry->extraLists; n && n->item;) {
                        bool hit = ExtraDataList_HasLeveledItem((BaseExtraList*)n->item);
                        n = n->next;
                        if (hit) {
                            for (ListNode* m = entry->extraLists; m && m->item; m = m->next) {
                                char* x = (char*)m->item;
                                short c = ExtraDataList_GetCount_648f0(x);
                                if (ExtraDataList_HasLeveledItem((BaseExtraList*)x) && c > 1)
                                    ExtraDataList_SetCount(x, c - count);
                            }
                            break;
                        }
                    }
                }

                if (loose < count) {
                    count -= loose;
                    int delta = entry->countDelta;
                    if (absBase + delta >= 0)
                        entry->countDelta = delta - loose;
                    else if (absBase)
                        entry->countDelta = -absBase;
                    else
                        entry->countDelta = 0;
                } else {
                    if (!negBase)
                        entry->countDelta -= count;
                    loose = count;
                    count = 0;
                }

                if (reason == 3) {
                    unsigned dropped;
                    unsigned h = *InventoryChanges_DropItemIntoWorld((InvChanges*)changes, &dropped, ref, item, loose, nullptr, dropLoc, rotate);
                    bool valid = false;
                    if (h) {
                        const unsigned index = h & 0xFFFFF;
                        const unsigned age = h & 0x3F00000;
                        HandleSlot* slot = (HandleSlot*)BSPointerHandleManager_5_HandleEntries + index;
                        char* obj = slot->object ? slot->object - 0x20 : nullptr;
                        if (result != obj) {
                            char* old = result;
                            if (obj)
                                RefAddRef(obj);
                            result = obj;
                            if (old)
                                RefRelease(old);
                        }
                        valid = (slot->flags & 0x4000000) && (slot->flags & 0x3F00000) == age &&
                                (((Struct_14022da70_result*)result)->handleRefCount >> 11) == index;
                    }
                    if (!valid && result) {
                        char* old = result;
                        result = nullptr;
                        RefRelease(old);
                    }
                    NotifyChange((InvChanges*)changes, result, item, loose, ExtraOf(result), false);
                    SetOwnerIfNeeded(result, ref, true);
                } else if (moveToRef) {
                    TESForm* owner = (TESForm*)OwnerFor(ref);
                    char* xfer = extraList;
                    if (reason == 1) {
                        if (!TESContainer_IsGold(item) && !(FormType(item) == 0x2A && moveToRef == g_pPlayer)) {
                            if (!extraList)
                                extraList = NewExtraList();
                            ExtraDataList_SetOwnership(extraList, owner);
                            ExtraDataList_SetCount(extraList, loose);
                        }
                        xfer = extraList;
                    }
                    if (xfer && moveToRef == g_pPlayer && FormType(item) == 0x2A)
                        ExtraDataList_RemoveOwnership(xfer);
                    if (reason == 5 && (!xfer || !ExtraDataList_GetOwner(xfer)) && ref == TESObjectREFR_pPlayerRefr) {
                        if (!xfer) {
                            xfer = NewExtraList();
                            extraList = xfer;
                        }
                        ExtraDataList_SetOwnership(xfer, Actor_GetActorBase(g_pPlayer));
                        ExtraDataList_SetCount(xfer, loose);
                    }
                    AddObjectToContainer(moveToRef, item, xfer, loose, (char*)changes->owner);
                } else {
                    ListNode* head = pending->extraLists;
                    NotifyChange((InvChanges*)changes, result, item, loose, head ? (char*)head->item : nullptr, true);
                }
                DeleteEntry(pending);
                pending = nullptr;
            }

            // ---- then list by list ----
            if (count > 0) {
                ListNode* node = entry->extraLists;
                if (node && (node->next || node->item)) {
                    bool coverAll = false;
                    if (ref == TESObjectREFR_pPlayerRefr) {
                        int stackable = 0;
                        for (ListNode* n = node; n && n->item; n = n->next)
                            if (ExtraDataList_IsInventoryStackable((char*)n->item, false))
                                ++stackable;
                        int unworn = 0;
                        for (ListNode* n = entry->extraLists; n && n->item; n = n->next)
                            if (!ExtraDataList_IsInventoryStackable((char*)n->item, true) && !ExtraDataList_IsWorn((char*)n->item, true, false))
                                unworn += ExtraDataList_GetCount_648f0((char*)n->item);
                        coverAll = unworn + stackable >= count;
                        node = entry->extraLists;
                    }
                    while (node) {
                        char* xl = (char*)node->item;
                        if (!xl || count <= 0)
                            break;
                        if (pending)
                            DeleteEntry(pending);
                        InvEntry* split = NewTempEntry();
                        pending = split;
                        split->object = entry->object;
                        if (ExtraDataList_GetCount_648f0(xl) < 0 || (coverAll && ExtraDataList_IsWorn(xl, true, false))) {
                            node = node->next;
                            DeleteEntry(split);
                            pending = nullptr;
                            continue;
                        }

                        if (ExtraDataList_IsWorn(xl, true, false) &&
                            (ExtraDataList_GetCount_648f0(xl) <= 1 || ExtraDataList_GetCount_648f0(xl) == count)) {
                            // ---- a worn list: unequip, then remove what is left recursively ----
                            const short c = ExtraDataList_GetCount_648f0(xl);
                            if (ExtraDataList_GetCount_7ee40(xl) <= 1 ||
                                (ExtraDataList_GetCount_7ee40(xl) == 2 &&
                                 (c > 1 || ExtraDataList_HasLeveledItem((BaseExtraList*)xl) || ExtraDataList_HasExtra(xl, 0x8e))))
                                extraList = nullptr;
                            const int ci = c;
                            if (TESObjectREFR_RemoveWornItem(ref, entry->object, c, xl)) {
                                int left;
                                if (result) {
                                    short rc = ExtraDataList_GetCount_648f0(ExtraOf(result));
                                    ExtraDataList_SetCount(ExtraOf(result), c + rc);
                                    unsigned h;
                                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(InventoryChanges_RemoveItem((InvChanges*)changes, &h, ref, item, ci, 0, extraList, moveToRef,
                                                                                                                      dropLoc, rotate),
                                                                                          &result);
                                    left = count - ci;
                                } else {
                                    left = count;
                                }
                                if (left > 0) {
                                    unsigned h;
                                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(InventoryChanges_RemoveItem((InvChanges*)changes, &h, ref, item, left, reason, extraList,
                                                                                                                      moveToRef, dropLoc, rotate),
                                                                                          &result);
                                }
                            }
                            DeleteEntry(split);
                            goto ReturnCreated;
                        }

                        int c = ExtraDataList_GetCount_648f0(xl);
                        char* moved;
                        ListNode* nextNode = node;
                        if (c > count || BaseExtraList_GetExtraByType_0x2e(xl)) {
                            // ---- split part of the list off ----
                            leveledExtra = (char*)BaseExtraList_GetExtraByType_0x2e(xl);
                            unsigned short left;
                            if (leveledExtra && (count == c || count > c)) {
                                entry->countDelta -= c;
                                left = -c;
                            } else {
                                entry->countDelta -= count;
                                left = c - count;
                            }
                            ExtraDataList_SetCount(xl, left);
                            moved = NewExtraListMM();
                            ExtraDataList_MoveExtraTypes(moved, xl, false);
                            ExtraDataList_RemoveLevelItemExtra(moved);
                            ExtraDataList_SetCount(moved, c >= count ? count : c);
                            const int took = count >= c ? c : count;
                            c = took;
                            count -= took;
                            if (!ExtraData(moved)) {
                                DeleteExtraList(moved);
                                moved = nullptr;
                            } else {
                                if (!split->extraLists)
                                    split->extraLists = NewListHeadMM();
                                PushFront(split->extraLists, moved);
                            }
                            nextNode = node->next;
                        } else {
                            // ---- the whole list leaves the entry ----
                            entry->countDelta -= c;
                            split->countDelta += c;
                            moved = xl;
                            count -= c;
                            if (node->item == xl && node != entry->extraLists)
                                nextNode = node->next;  // this node is freed; the head node is reused instead
                            if (ListNode* n = Unlink(entry->extraLists, xl))
                                ExtraDataList_dtor_c6f30(n, 1);
                            xl = nullptr;
                            if (!ExtraData(moved)) {
                                DeleteExtraList(moved);
                                moved = nullptr;
                            } else {
                                if (!split->extraLists)
                                    split->extraLists = NewListHead();
                                PushFront(split->extraLists, moved);
                            }
                        }

                        if (reason != 3) {
                            if (moveToRef) {
                                char* xfer;
                                if (split->extraLists) {
                                    xfer = (char*)split->extraLists->item;
                                } else {
                                    xfer = NewExtraList();
                                    ListNode* head = NewListHead();
                                    split->extraLists = head;
                                    if (xfer)
                                        PushFront(head, xfer);
                                }
                                TESForm* owner = (TESForm*)OwnerFor(ref);
                                switch (reason) {
                                case 1:
                                    if (!TESContainer_IsGold(split->object) && owner && !ExtraDataList_GetOwner(xfer)) {
                                        ExtraDataList_SetOwnership(xfer, owner);
                                        ExtraDataList_SetCount(xfer, c);
                                    }
                                    break;
                                case 5:
                                    if (!ExtraDataList_GetOwner(xfer) && ref == TESObjectREFR_pPlayerRefr) {
                                        ExtraDataList_SetOwnership(xfer, Actor_GetActorBase(g_pPlayer));
                                        ExtraDataList_SetCount(xfer, c);
                                    }
                                    break;
                                case 2: {
                                    ExtraDataList_RemoveOwnership(xfer);
                                    unsigned value = 0;
                                    unsigned short sold = 0;
                                    ExtraDataList_GetUniqueID(xfer, &sold, &value);
                                    if (sold) {
                                        unsigned playerHandle;
                                        char* seller = nullptr;
                                        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(TESObjectREFR_GetHandle_f60c0(g_pPlayer, &playerHandle), &seller);
                                        char* source = (char*)ScriptEventSourceHolder::GetSingleton();
                                        ItemSoldEvent ev;
                                        ev.seller = seller;
                                        if (seller)
                                            RefAddRef(seller);
                                        ev.value = value;
                                        ev.count = sold;
                                        BSTEventSource_SendEvent_41620(source + 0xd10, &ev);
                                        if (ev.seller)
                                            RefRelease(ev.seller);
                                        if (seller)
                                            RefRelease(seller);
                                    }
                                    break;
                                }
                                }
                                AddObjectToContainer(moveToRef, split->object, xfer, c, (char*)changes->owner);
                            } else {
                                ListNode* head = split->extraLists;
                                NotifyChange((InvChanges*)changes, result, split->object, c, head ? (char*)head->item : nullptr,
                                             true);
                                if (ListNode* head2 = split->extraLists)
                                    RefreshListOwner((char*)head2->item);
                                InventoryEntryData_ClearExtraLists(split);
                            }
                            DeleteEntry(split);
                        } else {
                            // ---- drop into the world ----
                            unsigned scratch;
                            unsigned h = moved ? *ExtraDataList_GetContainerReferenceHandle(moved, &scratch) : BSUntypedPointerHandle_16_10_hNull;
                            char* existing = nullptr;
                            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&h, &existing);
                            if (moved && existing) {
                                unsigned scratch2;
                                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(ExtraDataList_GetContainerReferenceHandle(moved, &scratch2), &result);
                                if (result) {
                                    char* r = result;
                                    NotifyChange((InvChanges*)changes, r, item, c, ExtraOf(r), false);
                                    ((TESObjectREFR*)r)->SetDelete(false);  // class: GUESS (confidence: medium) (read, not recorded)
                                    ExtraDataList_RemoveReferenceHandle(moved);
                                    TESObjectREFR_SetScale(r, ExtraDataList_GetScale(moved));
                                    ExtraDataList_MoveExtraTypes(ExtraOf(r), moved, xl == nullptr);
                                    BaseExtraList_RemoveExtraByType_0x2f(ExtraOf(r));
                                    ExtraDataList_RemoveReferenceHandle(ExtraOf(r));
                                    ExtraDataList_SetUniqueID(ExtraOf(r), 0, 0);
                                    if (!ExtraDataList_GetStartingWorldOrCell(ExtraOf(r))) {
                                        ExtraDataList_SetStartingWorldOrCellForRef(ExtraOf(r), r);
                                        SetFormFlag(r, 0x400);
                                    }
                                    unsigned dropped;
                                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(InventoryChanges_DropItemIntoWorld((InvChanges*)changes, &dropped, ref, entry->object, c, r, dropLoc,
                                                                                                                             rotate),
                                                                                          &result);
                                    DeleteEntry(split);
                                    DeleteExtraList(moved);
                                    SetOwnerIfNeeded(result, ref, false);
                                } else {
                                    DeleteEntry(split);
                                }
                            } else {
                                unsigned dropped;
                                BSPointerHandleManagerInterface_GetSmartPointer_7ed00(InventoryChanges_DropItemIntoWorld((InvChanges*)changes, &dropped, ref, entry->object, c, nullptr, dropLoc,
                                                                                                                         rotate),
                                                                                      &result);
                                SetOwnerIfNeeded(result, ref, false);
                                if (moved && ExtraDataList_GetCount_7ee40(moved)) {
                                    TESObjectREFR_SetScale(result, ExtraDataList_GetScale(moved));
                                    ExtraDataList_MoveExtraTypes(ExtraOf(result), moved, true);
                                    BaseExtraList_RemoveExtraByType_0x2f(ExtraOf(result));
                                }
                                NotifyChange((InvChanges*)changes, result, item, c, ExtraOf(result), false);
                                DeleteEntry(split);
                                if (moved)
                                    DeleteExtraList(moved);
                            }
                            if (existing)
                                RefRelease(existing);
                        }

                        node = xl ? node->next : nextNode;
                        if (count)
                            partialLeft = true;
                        pending = nullptr;
                    }
                }
            }
        }

        // Re-fetch the entry (lists may have been unlinked or the entry rebuilt) and go again.
        entry = InventoryChanges_GetObjectInList((InvChanges*)changes, item, true, 0);
        if (!entry)
            goto Remainder;
    }

Remainder:
    // Units not found in any list: account for them against the base container.
    finalBase = absBase;
    if (!absBase)
        goto Finish;
    if (entry)
        finalBase = absBase + entry->countDelta;
    if (!finalBase) {
        BSSimpleList_Clear_c9150(entry->extraLists, nullptr, nullptr);
        goto ReturnHandle;
    }
    if (reason == 3) {
        unsigned dropped;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(InventoryChanges_DropItemIntoWorld((InvChanges*)changes, &dropped, ref, item, count, nullptr, dropLoc, rotate), &result);
        NotifyChange((InvChanges*)changes, result, item, count, ExtraOf(result), false);
        SetOwnerIfNeeded(result, ref, false);
    } else if (moveToRef) {
        TESForm* owner = (TESForm*)OwnerFor(ref);
        char* xfer = extraList;
        if (reason != 1 || TESContainer_IsGold(item)) {
            if (extraList)
                ExtraDataList_RemoveOwnership(extraList);
        } else {
            if (!xfer)
                xfer = NewExtraList();
            ExtraDataList_SetOwnership(xfer, owner);
            ExtraDataList_SetCount(xfer, count);
        }
        if (count > 0) {
            if (FormType(item) == 0x30 && moveToRef == g_pPlayer)
                PlayerCharacter_AddItemAddedNotification(g_pPlayer, item, true);
            else
                AddObjectToContainer(moveToRef, item, xfer, count, (char*)changes->owner);
        }
    } else if (pending) {
        ListNode* head = pending->extraLists;
        NotifyChange((InvChanges*)changes, result, item, count, head ? (char*)head->item : nullptr, true);
    }
    if (pending)
        DeleteEntry(pending);
    if (entry) {
        entry->countDelta -= count;
    } else {
        Opaque_14022da70_mem* mem = (Opaque_14022da70_mem*)MemoryManager_Allocate_0b9f0(0x18);
        entry = mem ? (InvEntry*)InventoryEntryData_ctor((InventoryEntryData*)mem, (TESForm*)item, -count) : nullptr;
        BSSimpleList_Append_40b70((ListNode*)changes->entryList, &entry, nullptr, nullptr);
    }

Finish:
    // Delete the entry when nothing of it is left; invalidate the weight caches.
    entry = InventoryChanges_GetObjectInList((InvChanges*)changes, item, true, 0);
    if (entry) {
        bool deleted = false;
        if (!leveledExtra || FormType(ref) == kActorType) {
            const int delta = entry->countDelta;
            ListNode* lists;
            if ((delta == 0 && !finalBase) ||
                ((lists = entry->extraLists) != nullptr && !lists->next && !lists->item && !delta)) {
                if (reason != 2)
                    InventoryEntryData_ClearExtraLists(entry);
                if (ListNode* n = Unlink((ListNode*)changes->entryList, entry))
                    InventoryChanges_EntryList_dtor(n, 1);
                DeleteEntry(entry);
                deleted = true;
            }
        }
        if (!deleted && finalBase + entry->countDelta < 0 && !ItemChange_GetWorn(entry)) {
            if (ListNode* lists = entry->extraLists)
                if (!leveledExtra)
                    BSSimpleList_Clear_c9150(lists, nullptr, nullptr);
        }
    }
    if (reequip) {
        if (playerActor->GetCurrentWeapon(0))
            playerActor->ReloadWeapon(playerActor->GetCurrentWeapon(0));
    }
    changes->armorWeight = changes->totalWeight;
    *(unsigned int*)&changes->totalWeight = kNegOne;
    if (char* owner = (char*)changes->owner) {
        if (FormType(owner) == kActorType)
            ((Struct_14022da70_owner*)owner)->equippedWeight = kNegOne;
    }

ReturnCreated:
    if (!result || (((Struct_14022da70_result*)result)->handleRefCount & 0x3FF) != 0)
        CreateRefHandle(outHandle, result);
    else
        *outHandle = BSUntypedPointerHandle_16_10_hNull;
    if (result)
        RefRelease(result);
    goto Done;

ReturnHandle:
    BSPointerHandleManagerInterface_GetHandle(outHandle, result);
    if (result)
        RefRelease(result);
    goto Done;

ReturnInvalid:
    *outHandle = BSUntypedPointerHandle_16_10_hNull;
    if (result)
        RefRelease(result);

Done:
    core1_tlsAllocTag = savedTag;
    return outHandle;
}

// sub_140238940  name: InventoryChanges::GetInventoryItemAt  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_140238940 -- find/split the package-target record at linear index param_2 across the actor's
//   per-form objective lists (param_1), scanning both the scrap-array of location groups and the
//   flat list, cloning a record when the index falls inside an expanded group. TLS tag(0x62).
long long* InventoryChanges::GetInventoryItemAt(unsigned int linearIdx /* src: GUESS (medium) */) {
    SKD_FN(140238940);
    InventoryChanges* chg = this;  // src: GUESS (medium) -- InventoryChanges view of param_1
    unsigned* tagPtr = (unsigned*)(*(ll*)(__readgsqword(0x58) + (unsigned long long)(unsigned long)_tls_index * 8) + 0x768);  // src: GUESS (low)
    unsigned savedTag = *tagPtr;  // src: GUESS (low)
    *tagPtr = 0x62;
    int targetIdx = linearIdx;  // src: GUESS (medium) -- index being resolved

    int reserveCount = 0;
    if (chg->owner != nullptr) {
        if (TESObjectREFR_GetContainer(chg->owner) != nullptr) reserveCount = ((Struct_140238940_unk88*)(TESObjectREFR_GetContainer(chg->owner)))->numContainerObjects;
    }

    ScrapArr arr;
    arr.heap = 0;
    arr.data = 0;
    arr.cap = 0;
    arr.pad = 0;
    BSTArrayBase_ctor(&arr.size);
    void* functor[2];
    functor[0] = BSTArrayAllocatorFunctor_BSScrapArrayAllocator_vftable;
    functor[1] = &arr;
    BSTArrayBase_InitialReserve(&arr.size, functor, reserveCount, 8);
    functor[0] = BSTArrayBase_IAllocatorFunctor_vftable;

    if (chg->owner != nullptr) {
        if (TESObjectREFR_GetContainer(chg->owner) != 0) TESContainer_CollectUniqueInventoryObjects(ctxOf((ll*)chg), &arr);
    }

    ll ctxList = ctxOf((ll*)chg);
    ll* found = 0;  // src: GUESS (medium) -- matched record, returned to caller
    int runIdx = 0;  // src: GUESS (medium) -- running linear index (v14 / v97)

    // ---- pass 1: scrap array of location groups ----
    if (arr.size != 0) {
        unsigned groupIndex = 0;
        do {
            if (found) goto done;
            ll gnode = ((ll*)arr.data)[groupIndex];
            ll form = *(ll*)((Struct_140238940_gnode*)gnode)->baseForm;
            ll grp = (((Struct_140238940_form*)form)->formType == 0x35) ? form : 0;
            if (!grp) {
                // find form in the flat list
                ll* match = 0;
                ll* flatCursor = (ll*)*((void**)this);
                if (flatCursor) {
                    char keepSearching = 1;
                    bool nullhit = false;
                    while (keepSearching) {
                        if (*flatCursor && *(ll*)*flatCursor == form)
                            keepSearching = 0;
                        else
                            flatCursor = (ll*)*(ll*)&((Struct_140238940_v22*)flatCursor)->next[0];
                        if (!flatCursor) {
                            nullhit = true;
                            break;
                        }
                    }
                    if (!nullhit) match = (ll*)*flatCursor;
                }
                int cmp = TESContainer_GetObjectCount(ctxList, (const TESBoundObject*)form);
                bool skip = false;
                if (match) {
                    if (cmp <= 0) skip = true;
                }
                if (!skip) {
                    if (cmp < 0) {
                        if (match) skip = true;
                    } else if (match) {
                        ll* firstExtraList = (ll*)*(ll*)&((InventoryEntryData*)match)->extraLists;
                        if (cmp + ((Struct_14022da70_newRec_n*)match)->unk10 <= 0 || (firstExtraList && *firstExtraList && ExtraDataList_HasLeveledItem((BaseExtraList*)*firstExtraList))) skip = true;
                    }
                }
                if (!skip) {
                    if (runIdx == targetIdx && (!match || !InventoryEntryData_NormalizeAndCountNonStackableExtraLists(match))) {
                        ll* nr = newRec();
                        found = nr;
                        if (match) {
                            if (cmp >= 0) {
                                int acc = 0;
                                for (ll* p = (ll*)*(ll*)&((InventoryEntryData*)match)->extraLists; p; p = (ll*)*(ll*)&((Struct_140238940_x_5*)p)->next[0]) {
                                    ll e = *p;
                                    if (!e) break;
                                    if (!((char (*)(long long, int))ExtraDataList_IsInventoryStackable)(e, 1)) acc += ((short (*)(long long))ExtraDataList_GetCount_648f0)(e);
                                }
                                ((Struct_14022da70_newRec_n*)nr)->unk10 = cmp + ((Struct_14022da70_newRec_n*)match)->unk10 - acc;
                            } else {
                                ((Struct_14022da70_newRec_n*)nr)->unk10 = cmp + ((Struct_14022da70_newRec_n*)match)->unk10;
                            }
                        } else {
                            ((Struct_14022da70_newRec_n*)nr)->unk10 = cmp < 0 ? -cmp : cmp;
                        }
                        *nr = *(ll*)((Struct_140238940_gnode*)gnode)->baseForm;
                        if (match && (((InventoryEntryData*)match)->GetFavoriteExtraList() || ItemChange_GetItemOwnership(match) != (ll)chg->owner)) {
                            ll* ownershipList = (ll*)*(ll*)&((InventoryEntryData*)match)->extraLists;
                            if (ownershipList && BSSimpleList_CountItems(ownershipList)) {
                                if (!*(ll*)&((Struct_14022da70_newRec_n*)nr)->unk08[0]) {
                                    *(ll*)&((Struct_14022da70_newRec_n*)nr)->unk08[0] = (ll)newPair();
                                    ownershipList = (ll*)*(ll*)&((InventoryEntryData*)match)->extraLists;
                                }
                                if (ownershipList) {
                                    while (*ownershipList) {
                                        BSSimpleList_AddHead(*(ll*)&((Struct_14022da70_newRec_n*)nr)->unk08[0], ownershipList, 0, 0);
                                        ownershipList = (ll*)*(ll*)&((Struct_140238940_a1*)ownershipList)->next[0];
                                        if (!ownershipList) break;
                                    }
                                }
                            }
                        }
                    } else {
                        bool done138 = false;
                        if (match) {
                            int g = 0;
                            if (*(ll*)&((InventoryEntryData*)match)->extraLists) g = InventoryEntryData_NormalizeAndCountNonStackableExtraLists(match);
                            if (targetIdx < runIdx + g) {
                                ll* it = (ll*)*(ll*)&((InventoryEntryData*)match)->extraLists;
                                if (it) {
                                    while (1) {
                                        ll e = *it;
                                        if (!e || found) break;
                                        if (!((char (*)(long long, int))ExtraDataList_IsInventoryStackable)(e, 1)) {
                                            if (runIdx == targetIdx) {
                                                int stackCount = ((short (*)(long long))ExtraDataList_GetCount_648f0)(e);
                                                int takeCount = ((Struct_14022da70_newRec_n*)match)->unk10 + cmp;
                                                if (stackCount <= takeCount) takeCount = stackCount;
                                                found = mmRec(*match, takeCount);
                                                ll* chain = (ll*)*(ll*)&((Struct_14022da70_newRec_n*)found)->unk08[0];  // src: GUESS (low)
                                                if (e) chainInsert(chain, e);
                                            }
                                            ++runIdx;
                                        }
                                        it = (ll*)*(ll*)&((Struct_140238940_it*)it)->next[0];
                                        if (!it) break;
                                    }
                                }
                                done138 = true;
                            } else {
                                runIdx = InventoryEntryData_NormalizeAndCountNonStackableExtraLists(match) + runIdx;
                                if (cmp + ((Struct_14022da70_newRec_n*)match)->unk10 <= 0)
                                    done138 = true;
                                else {
                                    int n = 0;
                                    for (ll* p = (ll*)*(ll*)&((InventoryEntryData*)match)->extraLists; p; p = (ll*)*(ll*)&((Struct_140238940_x_5*)p)->next[0]) {
                                        ll e = *p;
                                        if (!e) break;
                                        if (!((char (*)(long long, int))ExtraDataList_IsInventoryStackable)(e, 1)) n += ((short (*)(long long))ExtraDataList_GetCount_648f0)(e);
                                    }
                                    if (n >= cmp + ((Struct_14022da70_newRec_n*)match)->unk10)
                                        done138 = true;
                                    else {
                                        ll* q = (ll*)*(ll*)&((InventoryEntryData*)match)->extraLists;
                                        while (q && *q) {
                                            char b = ExtraDataList_HasLeveledItem((BaseExtraList*)*q);
                                            q = (ll*)q[1];
                                            if (b) {
                                                if (((Struct_14022da70_newRec_n*)match)->unk10 > cmp) done138 = true;
                                                break;
                                            }
                                        }
                                        if (!done138 && runIdx == targetIdx) {
                                            ll* nr = newRec();
                                            found = nr;
                                            int ii = 0;
                                            for (ll* p = (ll*)*(ll*)&((InventoryEntryData*)match)->extraLists; p; p = (ll*)*(ll*)&((Struct_140238940_x_5*)p)->next[0]) {
                                                ll e = *p;
                                                if (!e) break;
                                                if (!((char (*)(long long, int))ExtraDataList_IsInventoryStackable)(e, 1)) ii += ((short (*)(long long))ExtraDataList_GetCount_648f0)(e);
                                            }
                                            ((Struct_14022da70_newRec_n*)nr)->unk10 = cmp + ((Struct_14022da70_newRec_n*)match)->unk10 - ii;
                                            *nr = *(ll*)((Struct_140238940_gnode*)gnode)->baseForm;
                                            for (ll* jj = (ll*)*(ll*)&((InventoryEntryData*)match)->extraLists; jj; jj = (ll*)*(ll*)&((Struct_140238940_a1_2*)jj)->next[0]) {
                                                if (!*jj) break;
                                                if (((char (*)(long long, int))ExtraDataList_IsInventoryStackable)(*jj, 1)) {
                                                    ll* pairHead = (ll*)*(ll*)&((Struct_14022da70_newRec_n*)nr)->unk08[0];
                                                    if (!pairHead) {
                                                        pairHead = newPair();
                                                        *(ll*)&((Struct_14022da70_newRec_n*)nr)->unk08[0] = (ll)pairHead;
                                                    }
                                                    BSSimpleList_AddTail((ll)pairHead, jj, 0, 0);
                                                }
                                            }
                                            done138 = true;
                                        }
                                    }
                                }
                            }
                        }
                        if (!done138) ++runIdx;
                    }
                }
            }
            ++groupIndex;
        } while (groupIndex < arr.size);
        if (found) goto done;
    }

    // ---- pass 2: flat list ----
    {
        ll* flatNode = (ll*)*((void**)this);
        while (flatNode) {
            ll* flatEntry = (ll*)*flatNode;
            if (!flatEntry || found) break;
            int calcCount = 0;
            if (chg->owner) {
                if (TESObjectREFR_GetContainer(chg->owner)) calcCount = TESContainer_GetObjectCount(ctxOf((ll*)chg), (const TESBoundObject*)*flatEntry);
            }
            bool go = true;
            if (((Struct_14022da70_newRec_n*)flatEntry)->unk10 <= 0 && calcCount >= 0) go = false;
            if (go) {
                ll* firstExtraList = (ll*)*(ll*)&((InventoryEntryData*)flatEntry)->extraLists;
                bool proc = (firstExtraList && *firstExtraList && ExtraDataList_HasLeveledItem((BaseExtraList*)*firstExtraList)) || calcCount < 0 || chg->owner == nullptr ||
                            !TESObjectREFR_GetContainer(chg->owner) || !TESContainer_HasItem(ctxOf((ll*)chg), *flatEntry);
                if (proc) {
                    int nonStackTotal = 0;
                    for (ll* i = (ll*)*(ll*)&((InventoryEntryData*)flatEntry)->extraLists; i; i = (ll*)*(ll*)&((Struct_140238940_x*)i)->next[0]) {
                        ll e = *i;
                        if (!e) break;
                        if (!((char (*)(long long, int))ExtraDataList_IsInventoryStackable)(e, 1) && ((short (*)(long long))ExtraDataList_GetCount_648f0)(e) > 0) nonStackTotal += ((short (*)(long long))ExtraDataList_GetCount_648f0)(e);
                    }
                    ll* extraHead = (ll*)*(ll*)&((InventoryEntryData*)flatEntry)->extraLists;
                    bool next = false;
                    if (extraHead && *extraHead) {
                        if (targetIdx < runIdx + (int)InventoryEntryData_NormalizeAndCountNonStackableExtraLists(flatEntry)) {
                            for (ll* j = (ll*)*(ll*)&((InventoryEntryData*)flatEntry)->extraLists; j; j = (ll*)*(ll*)&((Struct_140238940_x_2*)j)->next[0]) {
                                ll e = *j;
                                if (!e || found) break;
                                char z = ((char (*)(long long, int))ExtraDataList_IsInventoryStackable)(e, 1);
                                if (runIdx == targetIdx) {
                                    if (!z && ((short (*)(long long))ExtraDataList_GetCount_648f0)(e) > 0) {
                                        found = mmRec(*flatEntry, ((short (*)(long long))ExtraDataList_GetCount_648f0)(e));  // src: GUESS (low)
                                        ll* chain = (ll*)*(ll*)&((Struct_14022da70_newRec_n*)found)->unk08[0];  // src: GUESS (low)
                                        if (e) chainInsert(chain, e);
                                    }
                                } else if (!z && ((short (*)(long long))ExtraDataList_GetCount_648f0)(e) > 0) {
                                    ++runIdx;
                                }
                            }
                            next = true;
                        }
                    }
                    if (!next) {
                        int nextRunIdx = 0;
                        if (((Struct_14022da70_newRec_n*)flatEntry)->unk10 == nonStackTotal) {
                            nextRunIdx = InventoryEntryData_NormalizeAndCountNonStackableExtraLists(flatEntry) + runIdx;
                        } else {
                            if (((Struct_14022da70_newRec_n*)flatEntry)->unk10 > nonStackTotal && (int)InventoryEntryData_NormalizeAndCountNonStackableExtraLists(flatEntry) > 0) runIdx += InventoryEntryData_NormalizeAndCountNonStackableExtraLists(flatEntry);
                            if (runIdx == targetIdx && ((Struct_14022da70_newRec_n*)flatEntry)->unk10 - nonStackTotal > 0) {
                                found = mmRec(*flatEntry, 0);
                                ((Struct_14022da70_newRec_n*)found)->unk10 = ((Struct_14022da70_newRec_n*)flatEntry)->unk10 - nonStackTotal;
                                for (ll* k = (ll*)*(ll*)&((InventoryEntryData*)flatEntry)->extraLists; k; k = (ll*)*(ll*)&((Struct_140238940_x_3*)k)->next[0]) {
                                    ll extraPiece = *k;
                                    if (!extraPiece) break;
                                    if (((char (*)(long long, int))ExtraDataList_IsInventoryStackable)(extraPiece, 1)) {
                                        ll* chainTail = (ll*)*(ll*)&((Struct_14022da70_newRec_n*)found)->unk08[0];  // src: GUESS (low)
                                        if (extraPiece) {
                                            for (ll* m = (ll*)*(ll*)&((Struct_140238940_chain*)chainTail)->next[0]; m; m = (ll*)*(ll*)&((Struct_140238940_x_4*)m)->next[0]) chainTail = m;
                                            if (*chainTail) {
                                                ll* n = mmPair();
                                                if (n) {
                                                    *n = extraPiece;
                                                    n[1] = 0;
                                                    *(ll*)&((Struct_140238940_chain*)chainTail)->next[0] = (ll)n;
                                                } else
                                                    *(ll*)&((Struct_140238940_chain*)chainTail)->next[0] = 0;
                                            } else {
                                                *chainTail = extraPiece;
                                            }
                                        }
                                    }
                                }
                                next = true;
                            } else {
                                nextRunIdx = runIdx + 1;
                            }
                        }
                        if (!next) runIdx = nextRunIdx;
                    }
                }
            }
            flatNode = (ll*)*(ll*)&((Struct_140238940_v54*)flatNode)->next[0];
        }
    }

done:
    if (arr.data != 0) {
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    *tagPtr = savedTag;
    return found;  // src: GUESS (low)
}

// sub_14023f0c0  name: InventoryChanges::EnchantObject  // src: COMMONLIB (CommonLibSSE-po3)
// sub_14023f0c0: clones or allocates a 0x20-byte object, updates it, and registers it in a linked list keyed by a2.
void* InventoryChanges::EnchantObject(void* key /* src: GUESS (high) */, BaseExtraList* extra /* src: GUESS (low) */, unsigned long long enchantHandle /* src: GUESS (low) */, unsigned short enchCharge /* src: GUESS (low) */) {
    SKD_FN(14023f0c0);
    Node10** listHead /* src: GUESS (high) */ = (Node10**)this;
    bool is_new = false;  // src: GUESS (high) set when a new object is created
    char* obj;  // src: GUESS (medium) object returned to the caller

    if (!extra) {
        obj = (char*)new Obj20();
        is_new = true;
    } else if ((short)((unsigned int (*)(BaseExtraList* self))ExtraDataList_GetCount_648f0)(extra) > 1) {
        unsigned short c = ((unsigned int (*)(BaseExtraList* self))ExtraDataList_GetCount_648f0)(extra);  // src: GUESS (medium) current count
        ExtraDataList_SetCount((char*)extra, c - 1);
        obj = (char*)new Obj20();
        ExtraDataList_CompareList(obj, extra);
        ExtraDataList_SetCount(obj, 1);
        is_new = true;
    } else {
        obj = (char*)extra;
    }

    Node10* curr = *listHead;  // src: GUESS (medium) list walk cursor
    bool searching = true;  // src: GUESS (high) loop flag
    Obj18* found = nullptr;  // src: GUESS (medium) existing entry matching key
    if (curr) {
        while (searching) {
            Obj18* entry = (Obj18*)curr->item;  // src: GUESS (medium) entry at cursor
            if (entry && entry->key == key)
                searching = false;
            else
                curr = curr->next;
            if (!curr)
                goto not_found;
        }
        if (curr) {
            found = (Obj18*)curr->item;
            goto after_search;
        }
    }
not_found:
    found = nullptr;

after_search:
    ExtraDataList_SetEnchantmentData(obj, enchantHandle, enchCharge, 0);

    if (found) {
        if (is_new)
            ItemChange_AddExtraDataHead((char*)found, (void**)obj, false);
    } else {
        Obj18* new_entry = new Obj18(key);  // src: GUESS (medium) new keyed entry
        new_entry->list = new Node10();
        ItemChange_AddExtraDataHead((char*)new_entry, (void**)obj, false);

        Node10* tail = *listHead;  // src: GUESS (medium) last node in list
        for (Node10* next = tail->next; next; next = next->next)  // src: GUESS (medium) walk to end
            tail = next;

        if (tail->item)
            tail->next = new Node10(new_entry);
        else
            tail->item = new_entry;
    }

    return obj;
}

// sub_140420980  name: GamePlayFormulas::GetMovementSpeedBase  // src: LE_MAP (?GetMovementSpeedBase@GamePlayFormulas@@YAMPAVActorValueOwner@@MM_N@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.1)
// Computes a clamped, scaled float via a virtual getter on a1 (vslot +8, arg 0x1E); optional final scale by a4.
float InventoryChanges::ComputeItemConditionScale(float value /* src: GUESS (low) */, void* unusedPtr__p, bool applyScale /* src: GUESS (medium) */) {
    SKD_FN(140420980);
    Opaque_140420980_unusedPtr* unusedPtr /* src: GUESS (low) */ = (Opaque_140420980_unusedPtr*)unusedPtr__p;
    float clamped = (fMoveWeightMax < value) ? fMoveWeightMax : value;  // src: GUESS (medium)
    float normalized = (clamped + fMoveWeightMin) / (fMoveWeightMax - fMoveWeightMin);  // src: GUESS (low)
    normalized = normalized * fMoveEncumEffect;
    float result = (kFloat_1_copy10 - normalized) * fMoveCharRunBase;  // src: GUESS (low)
    // Virtual getter at vslot +8 with arg 0x1E supplies a multiplier.
    float getterScale = ((ActorValueOwner*)this)->GetActorValue(0x1e) * kFloat_0p01_copy3;  // src: GUESS (low)
    if (getterScale > 0.0f)
        result = result * getterScale;
    if (applyScale) {
        return fMoveSprintMult * result;
    }
    return result;
}

// sub_140233fd0  name: InventoryChanges::WearOutfit  // src: LE_MAP (?WearOutfit@InventoryChanges@@QAEXPAVBGSOutfit@@PAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 13.3, gap 4.7)
// sub_140233fd0 -- walk the outer list at *listHead; for each element's inner list, when an entry's keyed record
// (via sub_1401648b0) matches keyOwner's +0x14 key and no other inner entry is flagged by sub_140164630, drop it
// (sub_1401648f0) and call sub_1406b2570(ctx, first).
void InventoryChanges::WearOutfit(BGSOutfit* keyOwner /* src: GUESS (medium) */, Actor* ctx /* src: GUESS (medium) */) {
    SKD_FN(140233fd0);
    clib::BSSimpleList<InventoryEntryData*>* outerNode = this->entryList;  // src: GUESS (medium)
    while (true) {
        if (outerNode == nullptr) {
            return;
        }
        if (outerNode->next == nullptr && outerNode->item == nullptr) {
            return;
        }
        InventoryEntryData* innerHead = outerNode->item;  // src: GUESS (medium)
        if (innerHead == nullptr) {
            return;
        }
        clib::BSSimpleList<ExtraDataList*>* innerNode = innerHead->extraLists;  // src: GUESS (medium)
        while (innerNode != nullptr && innerNode->item != nullptr) {
            BaseExtraList* entry = (BaseExtraList*)(innerNode->item);  // src: GUESS (medium)
            if (BaseExtraList_GetExtraByType_0x8e(entry) != nullptr) {
                int key = keyOwner->formID;  // src: GUESS (medium)
                Struct_140233fd0_entryRecord* entryRecord = (Struct_140233fd0_entryRecord*)BaseExtraList_GetExtraByType_0x8e(entry);  // src: GUESS (medium)
                if (entryRecord->outfitFormID == key) {
                    bool otherFlagged = false;  // src: GUESS (medium)
                    // scan for another entry flagged by BaseExtraList::IsWorn
                    for (clib::BSSimpleList<ExtraDataList*>* scanNode = innerHead->extraLists; scanNode != nullptr && scanNode->item != nullptr;  // src: GUESS (medium)
                         scanNode = scanNode->next) {
                        if (((bool (*)(void* o, char a, char b))ExtraDataList_IsWorn)(scanNode->item, true, 0) != 0) {
                            otherFlagged = true;
                            break;
                        }
                    }
                    if (!otherFlagged) {
                        short count = ((unsigned int (*)(void* o))ExtraDataList_GetCount_648f0)(entry);  // src: GUESS (medium)
                        EquipArgs equipArgs;  // src: GUESS (medium)
                        equipArgs.item = entry;
                        equipArgs.count = count;
                        equipArgs.p10 = 0;
                        equipArgs.p18 = 0;
                        equipArgs.f20 = 0;
                        equipArgs.f24 = 0;
                        ctx->EquipObject((TESForm*)innerHead->object, (Struct_1406de920*)&equipArgs);
                    }
                }
            }
            innerNode = innerNode->next;
        }
        outerNode = outerNode->next;
    }
}

// sub_1402343b0  name: InventoryChanges::HasObjectId  // src: LE_MAP (?HasObjectId@InventoryChanges@@QAE_NI@Z, matched within its source file (tools: small pool), confidence: medium: score 14.1, gap 6.5)
// sub_1402343b0 -- query helper over the owner object at self+8: fetch its entry array (sub_1402e8660: data +8, count +0x10)
// and for each entry whose record (+8) has id (+0x14) == `id`, look the record up in the self list ({payload,next} nodes whose
// payload's first qword is the record); a negative entry weight, or a running weight sum > 0, returns true. If none qualifies,
// scan the self list's secondary chains (payload+8) resolving each element through sub_140164c80/sub_14017ed00 into a
// ref-counted handle and return true when its id matches. Otherwise false.
bool InventoryChanges::HasObjectId(int id /* src: GUESS (medium) */) {
    SKD_FN(1402343b0);
    int weightSum = 0;  // src: GUESS (medium) running sum of entry weights
    TESObjectREFR* owner = this->owner;  // src: GUESS (medium) owner object at this+8
    TESContainer* entryArray = (TESContainer*)(owner ? (char*)owner->GetContainer() : nullptr);  // src: GUESS (medium) entry array of owner
    unsigned entryCount = entryArray->numContainerObjects;  // src: GUESS (medium)
    char** entries = (char**)entryArray->containerObjects;  // src: GUESS (medium)
    unsigned idx = 0;  // src: GUESS (high)
    if (entryCount) {
        do {
            Struct_1402343b0_entry* entry = (Struct_1402343b0_entry*)entries[idx];  // src: GUESS (medium)
            Struct_1402343b0_record* record = entry->form;  // src: GUESS (medium)
            if (record && record->formID == id) {
                void** listNode = (void**)this->entryList;  // src: GUESS (medium) head of this list
                char keepSearching = 1;  // src: GUESS (medium)
                Struct_1402343b0_match* match;  // src: GUESS (medium)
                if (!listNode) {
                    match = nullptr;
                } else {
                    while (keepSearching) {
                        if (listNode[0] && **(char***)listNode == (char*)record)
                            keepSearching = 0;
                        else
                            listNode = (void**)((Struct_1402343b0_nextPtr*)listNode)->next;  // src: GUESS (low)
                        if (!listNode) break;
                    }
                    match = (Struct_1402343b0_match*)(listNode ? (char*)listNode[0] : nullptr);
                }
                if (entry->count < 0) return true;
                weightSum += entry->count;
                if (match) weightSum += match->countDelta;
                if (weightSum > 0) return true;
            }
        } while (++idx < entryCount);
    }
    void** listNode = (void**)this->entryList;  // src: GUESS (medium) second pass over this list
    if (listNode) {
        do {
            void** nextPtr = listNode + 1;  // src: GUESS (medium)
            if (!((Struct_1402343b0_nextPtr*)listNode)->next && !listNode[0]) break;
            Struct_1402343b0_chain* chain = (Struct_1402343b0_chain*)((Struct_1402343b0_listNode*)listNode[0])->extraLists;  // src: GUESS (medium) secondary chain
            if (chain) {
                while (chain->extraList) {
                    int dummy;  // src: GUESS (low) unused out parameter
                    Handle handle;  // src: GUESS (medium)
                    void* resolved = ((unsigned int* (*)(void* p, void* out))ExtraDataList_GetContainerReferenceHandle)(chain->extraList, &dummy);  // src: GUESS (medium)
                    ((bool (*)(void* a, void* out))BSPointerHandleManagerInterface_GetSmartPointer_7ed00)(resolved, &handle.p);
                    if (handle.p && ((Struct_1402343b0_p*)handle.p)->formID == id) return true;
                    chain = chain->next;
                    if (!chain) break;
                }
            }
            listNode = (void**)*nextPtr;
        } while (listNode);
    }
    return false;
}

// sub_140234560  name: InventoryChanges::ContainerHasObjects  // src: LE_MAP (?ContainerHasObjects@InventoryChanges@@QAE_NPAVTESBoundObject@@W4PACKAGE_OBJECT_TYPE@@HAAW43@IPAVTESObjectREFR@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.2, gap 3.2)
// sub_140234560: checks inventory items matching a form or keyword/type filter against a required count
bool InventoryChanges::ContainerHasObjects(long long* targetItem /* src: GUESS (medium) */, int keywordFilter /* src: GUESS (medium) */, int requiredCount /* src: GUESS (medium) */, int* outType /* src: GUESS (medium) */, int filterId /* src: GUESS (low) */, Actor* actorRef /* src: GUESS (medium) */) {
    SKD_FN(140234560);
    int totalCount = 0;  // src: GUESS (medium)
    if (filterId != 0) {
        return InventoryChanges_HasObjectId(this, filterId);
    }

    Actor* actor = nullptr;  // src: GUESS (medium)
    if (actorRef && actorRef->formType == 0x3E) {
        actor = actorRef;
    }

    TESObjectREFR* extra = (TESObjectREFR*)*(void**)&this->owner;  // src: GUESS (medium)
    TESContainer* extraArr = (TESContainer*)(extra ? (char*)extra->GetContainer() : nullptr);  // src: GUESS (medium)

    unsigned int itemCount = extraArr->numContainerObjects;  // src: GUESS (medium)
    filterId = itemCount;  // reused as loop bound below
    char** itemIter = (char**)extraArr->containerObjects;  // src: GUESS (medium)

    for (unsigned int i = 0; i < (unsigned int)filterId; ++i, ++itemIter) {
        ContainerObject* entryPtr = (ContainerObject*)*itemIter;  // src: GUESS (medium)
        long long* item = (long long*)entryPtr->object;  // src: GUESS (medium)
        if (!item)
            continue;

        if (targetItem) {
            if (item != targetItem)
                continue;
        } else {
            if (!keywordFilter || !TESPackage_FormMatchesPackageObjectType((TESForm*)item, keywordFilter))
                continue;
        }

        ItemNode* node = *(ItemNode**)this;  // src: GUESS (medium)
        bool searching = true;  // src: GUESS (medium)
        while (node) {
            if (!searching)
                break;
            if (node->data && node->data->item == item) {
                searching = false;
            } else {
                node = node->next;
            }
        }

        if (!node || !node->data) {
            if (actor) {
                AIProcess* actorSub = actor->currentProcess;  // src: GUESS (medium)
                if (actorSub)
                    AIProcess_SetItemBeingUsed(actorSub, (TESBoundObject*)item);
            }
            *outType = (unsigned char)TESPackage_GetObjectTypeFromForm((TESForm*)item);
            return true;
        }

        ItemEntry* entry = node->data;  // src: GUESS (medium)
        int baseCount = entryPtr->count;  // src: GUESS (medium)
        if (baseCount < 0)
            return true;

        totalCount += baseCount + entry->countDelta;
        if (actor) {
            char* actorSub = (char*)actor->currentProcess;  // src: GUESS (medium)
            if (actorSub)
                AIProcess_SetItemBeingUsed((AIProcess*)actorSub, (TESBoundObject*)entry->item);
        }
        *outType = (unsigned char)TESPackage_GetObjectTypeFromForm((TESForm*)entry->item);
    }

    if (totalCount >= requiredCount)
        return true;

    ItemNode* node = *(ItemNode**)this;  // src: GUESS (medium)
    if (targetItem) {
        bool searching = true;  // src: GUESS (medium)
        if (!node)
            return false;
        while (searching) {
            if (node->data && node->data->item == targetItem) {
                searching = false;
            } else {
                node = node->next;
            }
            if (!node)
                return false;
        }
        ItemEntry* entry = node->data;  // src: GUESS (medium)
        if (!entry || entry->countDelta < requiredCount)
            return false;

        if (actor) {
            char* actorSub = (char*)actor->currentProcess;  // src: GUESS (medium)
            if (actorSub)
                AIProcess_SetItemBeingUsed((AIProcess*)actorSub, (TESBoundObject*)entry->item);
        }
        *outType = (unsigned char)TESPackage_GetObjectTypeFromForm((TESForm*)entry->item);
        return true;
    }

    if (!node)
        return false;

    while (true) {
        ItemNode** nextPtr = &node->next;  // src: GUESS (medium)
        if (!*nextPtr && !node->data)
            return false;
        ItemEntry* entry = node->data;  // src: GUESS (medium)
        if (!entry)
            return false;
        long long* item = entry->item;  // src: GUESS (medium)
        if (item && keywordFilter && TESPackage_FormMatchesPackageObjectType((TESForm*)item, keywordFilter)) {
            if (CallWithDefaultFilter(item, (void**)this, TempItemFilter()) >= requiredCount) {
                if (actor) {
                    AIProcess* actorSub = actor->currentProcess;  // src: GUESS (medium)
                    if (actorSub)
                        AIProcess_SetItemBeingUsed(actorSub, (TESBoundObject*)item);
                }
                *outType = (unsigned char)TESPackage_GetObjectTypeFromForm((TESForm*)item);
                return true;
            }
        }
        node = *nextPtr;
        if (!node)
            return false;
    }
}

// sub_140234e50  name: InventoryChanges::GetObjectbyPackObjType  // src: LE_MAP (?GetObjectbyPackObjType@InventoryChanges@@QAEPAVTESBoundObject@@W4PACKAGE_OBJECT_TYPE@@AAH@Z, matched within its source file (tools: small pool), confidence: medium: score 12.1, gap 5.3)
// sub_140234e50 -- find the first form (source array first, then own record list)
// that passes sub_14049dca0(form, key); report its effective count via *outCount.
TESBoundObject* InventoryChanges::GetObjectbyPackObjType(int key, int* outCount) {
    SKD_FN(140234e50);
    Owner* self = (Owner*)this;
    Array* sourceArr = self->source ? (Array*)((void* (*)(void*))TESObjectREFR_GetContainer)(self->source) : nullptr;  // src: GUESS (medium)
    unsigned int count = sourceArr->size;  // src: GUESS (medium)
    Entry** entries = sourceArr->data;  // src: GUESS (medium)
    TESBoundObject* form = nullptr;
    *outCount = 0;
    for (unsigned int i = 0; i < count; ++i) {
        Entry** entry = &entries[i];  // src: GUESS (medium)
        form = (TESBoundObject*)(*entry)->form;
        if (form && TESPackage::FormMatchesPackageObjectType(form, key)) {
            // A match in the source array: its count is added to the owner's record count, if any.
            Record* rec = findRecord(self->records, form);
            *outCount = (*entry)->count;
            if (rec) *outCount = rec->count + (*entry)->count;
            i = count;
        } else {
            form = nullptr;
        }
    }
    for (Node* node = self->records; node && !form; node = node->next) {  // src: GUESS (medium)
        Record* rec = (Record*)node->item;  // src: GUESS (low)
        if (rec && (form = (TESBoundObject*)rec->form) != nullptr && TESPackage::FormMatchesPackageObjectType(form, key)) {
            InventoryChanges* sourceForm = (InventoryChanges*)(self->source ? ((void* (*)(void*))TESObjectREFR_GetContainer)(self->source) : nullptr);  // src: GUESS (low)
            if (!((bool (*)(void*, void*))TESContainer_HasItem)(sourceForm, form) && ((Record*)node->item)->count > 0)  // src: GUESS (low)
                *outCount = ((Record*)node->item)->count;
        } else {
            form = nullptr;
        }
    }
    return form;
}

// sub_140236bb0  name: InventoryChanges::GetWornItem  // src: LE_MAP (?GetWornItem@InventoryChanges@@QAEPAVItemChange@@W4BIPED_OBJECT@@_N11@Z, matched within its source file (tools: small pool), confidence: medium: score 14.2, gap 6.6)
// sub_140236bb0 -- under TLS tag(0x62), search a two-level node list for an entry matching the
//   selector (param_2/3/4 + type byte +0x1a / +0x19d via DAT_14207b1b0), building/linking the
//   result record (0x18 head + 0x10 chain nodes) when found.
long long* InventoryChanges::GetWornItem(int selector /* src: GUESS (medium) */, char strictFlag /* src: GUESS (low) */, char exactFlag /* src: GUESS (low) */, char forwardFlag /* src: GUESS (low) */) {
    SKD_FN(140236bb0);
    InventoryChanges* nodeList /* src: GUESS (medium) */ = this;
    unsigned* tlsTag = (unsigned*)(*(long long*)(__readgsqword(0x58) +  // src: GUESS (low)
                                                 (unsigned long long)(unsigned long)_tls_index * 8) +
                                   0x768);  // src: GUESS (medium)
    unsigned savedTlsTag = *tlsTag;  // src: GUESS (medium)
    *tlsTag = 0x62;

    clib::BSSimpleList<InventoryEntryData*>* outer = nodeList->entryList;  // src: GUESS (low)
    long long* result;
    for (;;) {
        Struct_140236bb0_entry* entry = 0;  // src: GUESS (low)
        Struct_140236bb0_head* head;  // src: GUESS (low)
        if (outer == 0 || (head = (Struct_140236bb0_head*)outer->item) == 0) {
            result = 0;
            goto done;
        }
        clib::BSSimpleList<ExtraDataList*>* chain = (clib::BSSimpleList<ExtraDataList*>*)head->link;  // src: GUESS (low)
        bool found = false;  // src: GUESS (low)
        clib::BSSimpleList<ExtraDataList*>* prev = chain;  // src: GUESS (low)
        char hit = 0;  // src: GUESS (low)
        bool anyHit = false;  // src: GUESS (low)
        while (prev != 0 && prev->item != nullptr) {
            hit = ((char (*)(long long))ExtraDataList_HasLeveledItem)((long long)prev->item);
            prev = prev->next;
            if (hit != '\0') {
                anyHit = true;
                break;
            }
        }
        if (anyHit) {
            if ((int)head->countDelta < 0)
                ItemChange_SetWorn((long long*)head, 0, 0, 1, (long long)outer, tlsTag);  // src: GUESS (low)
        }

        prev = 0;
        if (chain != 0) {
            do {
                entry = (Struct_140236bb0_entry*)chain->item;
                if (entry == 0) break;
                if (found) goto insert;
                if (((char (*)(long long, int, unsigned char))ExtraDataList_IsWorn)((long long)entry, 0, forwardFlag) != '\0') {
                    Struct_140236bb0_headObj* headObj = (Struct_140236bb0_headObj*)head->object;  // src: GUESS (low)
                    char objType = ((TESForm*)headObj)->formType;  // src: GUESS (medium)
                    if (objType == '\x1f') {
                        if (exactFlag != '\0') found = true;
                    } else if (objType == ')') {
                        if (exactFlag == '\0') {
                            if (selector == 0x20) {
                                if (((unsigned char)(headObj->animationType - 7) & 0xfd) != 0) found = true;
                            } else if ((unsigned int)(selector - 0x20) < 9) {
                                found = (weaponToBipedObject[headObj->animationType] == selector);  // dword element (was a byte: unequip never matched the hand -> stale +0x260 entry)
                            } else if (selector == -1 && strictFlag == '\0' &&
                                       ((unsigned char)(headObj->animationType - 7) & 0xfd) == 0) {
                                found = true;
                            }
                        }
                    } else if (objType == '*') {
                        if (selector == 0x29) found = true;
                    } else if (selector != -1) {
                        BGSBipedObjectForm* refHandle = TESForm_GetBipedModel((long long)headObj);  // src: GUESS (low)   the worn FORM's slots (was the extra list: no armour ever matched, so two could be worn in one slot)
                        if (refHandle == nullptr || refHandle->FillsBipedSlot(selector) == '\0')
                            found = false;  // src: GUESS (low)
                        else
                            found = true;  // src: GUESS (low)
                    }
                }
                chain = chain->next;
                prev = (clib::BSSimpleList<ExtraDataList*>*)entry;
            } while (chain != 0);

            if (found) {
            insert:
                if (strictFlag == '\0' || ((Struct_140236bb0_unk00*)head->object)->formType == '\x1a') {
                    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                    InventoryEntryData* record = (InventoryEntryData*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);  // src: GUESS (low)
                    entry = 0;
                    if (record != 0) {
                        record->object = 0;
                        record->extraLists = 0;
                        record->countDelta = 0;
                        entry = (Struct_140236bb0_entry*)record;
                    }
                    *(long long*)entry = head->object;
                    head = (Struct_140236bb0_head*)(long long)((InventoryEntryData*)entry)->extraLists;
                    if (head == 0) {
                        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        long long* newNode = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
                        head = 0;
                        if (newNode != 0) {
                            newNode[0] = 0;
                            *(long long*)&((clib::BSSimpleList<ExtraDataList*>*)newNode)->next = 0;
                            head = (Struct_140236bb0_head*)newNode;
                        }
                        *(long long*)&((InventoryEntryData*)entry)->extraLists = (long long)head;
                    }
                    if (prev != 0) {
                        if (head->object != 0) {
                            if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                            long long* newNode = (long long*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
                            Struct_140236bb0_newLink* newLink = 0;  // src: GUESS (low)
                            if (newNode != 0) {
                                *newNode = head->object;
                                *(long long*)&((clib::BSSimpleList<ExtraDataList*>*)newNode)->next = 0;
                                newLink = (Struct_140236bb0_newLink*)newNode;
                            }
                            newLink->next = head->link;
                            head->link = (long long)newLink;
                        }
                        head->object = (long long)prev;
                    }
                    short shortVal = ((short (*)(long long*))ExtraDataList_GetCount_648f0)((long long*)prev);  // src: GUESS (low)
                    entry->shortVal = shortVal;
                } else {
                    entry = 0;
                }
                result = (long long*)entry;
                goto done;
            }
        }
        outer = outer->next;
    }
done:
    *tlsTag = savedTlsTag;
    return result;
}

// sub_1402398b0  name: InventoryChanges::GetBestFood  // src: LE_MAP (?GetBestFood@InventoryChanges@@QAEPAVItemChange@@XZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 2.9 above the next one)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1402398b0: finds or creates an InventoryEntryData for a poison/ingredient item
// Draft fk05 checked line by line against the retail asm (2026-11-26); it was a trap stub.
void* InventoryChanges::GetBestFood() {
    SKD_FN(1402398b0);
    InventoryChanges* invChanges = this;
    TagScope tagScope(0x62);

    TESObjectREFR* ownerRef = (TESObjectREFR*)invChanges->owner;
    TESContainer* calcContainer = ownerRef ? ownerRef->GetContainer() : nullptr;

    unsigned int containerCount = calcContainer->numContainerObjects;
    char** containerCursor = (char**)calcContainer->containerObjects;
    void* ingredientForm = nullptr;
    unsigned int scanIndex = 0;

    if (containerCount) {
        while (true) {
            TESBoundObject* obj = (TESBoundObject*)*(void**)(*containerCursor + 8);
            void* alchemyForm = RTDynamicCast_a97da(obj, 0, desc_1420dba80, desc_1420dc470 - 0x28, 0);
            void* candidateForm;
            if (alchemyForm) {
                candidateForm = alchemyForm;
            } else {
                ingredientForm = RTDynamicCast_a97da(*(void**)(*containerCursor + 8), 0, desc_1420dba80, desc_1420dba38, 0);
                candidateForm = ingredientForm;
            }

            if ((ingredientForm && (*(unsigned char (**)(void*))(*(uintptr_t*)ingredientForm + 0x2e8))(ingredientForm)) ||
                (alchemyForm && (*(unsigned char (**)(void*))(*(uintptr_t*)alchemyForm + 0x2e8))(alchemyForm))) {
                InventoryChanges* matchChanges = (InventoryChanges*)invChanges->entryList;
                bool foundMatch = true;
                while (true) {
                    if (!matchChanges)
                        return new EntryObj(candidateForm, 0);
                    if (!foundMatch)
                        break;
                    if (matchChanges->entryList && *(void**)matchChanges->entryList == candidateForm)
                        foundMatch = false;
                    else
                        matchChanges = (InventoryChanges*)matchChanges->owner;
                }
                if (matchChanges) {
                    Struct_1402398b0_v14* bestEntry = (Struct_1402398b0_v14*)matchChanges->entryList;
                    if (bestEntry) {
                        if (*(int*)*containerCursor + bestEntry->countDelta != 0)
                            return bestEntry;
                    } else {
                        return new EntryObj(candidateForm, 0);
                    }
                } else {
                    return new EntryObj(candidateForm, 0);
                }
            }

            ++scanIndex;
            ++containerCursor;
            if (scanIndex >= containerCount)
                break;
        }
    }

    InventoryChanges* chainHead = (InventoryChanges*)invChanges->entryList;
    if (!chainHead)
        return nullptr;

    while (true) {
        if (!chainHead->owner && !chainHead->entryList)
            return nullptr;

        TESBoundObject* directItem = (TESBoundObject*)RTDynamicCast_a97da(*(void**)chainHead->entryList, 0, desc_1420dba80, desc_1420dc470 - 0x28, 0);
        TESBoundObject* boundItem = directItem;
        if (directItem) {
            if ((*(unsigned char (**)(void*))(*(uintptr_t*)directItem + 0x2e8))(directItem))
                goto check_entry;
        } else {
            ingredientForm = RTDynamicCast_a97da(*(void**)chainHead->entryList, 0, desc_1420dba80, desc_1420dba38, 0);
            boundItem = (TESBoundObject*)ingredientForm;
        }

        if (ingredientForm && (*(unsigned char (**)(void*))(*(uintptr_t*)ingredientForm + 0x2e8))(ingredientForm)) {
        check_entry:
            TESObjectREFR* calcOwner = (TESObjectREFR*)invChanges->owner;
            InventoryChanges* calcLevel = (InventoryChanges*)(calcOwner ? calcOwner->GetContainer() : nullptr);
            if (!((unsigned char (*)(InventoryChanges* self, TESBoundObject* key))TESContainer_HasItem)(calcLevel, boundItem)) {
                Struct_1402398b0_v14* bestEntry = (Struct_1402398b0_v14*)chainHead->entryList;
                if (bestEntry->countDelta > 0)
                    return bestEntry;
            }
        }

        chainHead = (InventoryChanges*)chainHead->owner;
        if (!chainHead)
            return nullptr;
    }
}
