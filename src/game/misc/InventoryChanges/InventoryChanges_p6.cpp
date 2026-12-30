// InventoryChanges: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryChanges.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with InventoryChanges.cpp.
#include "types/InventoryChanges.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/TESContainer.h"
#include "types/Struct_14023d080.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "types/ExtraDataList.h"
#include "types/InventoryEntryData.h"
#include "types/BaseExtraList.h"
#include "global_names.h"  // global names
struct MemoryManager;
// Opaque_14023d080_boundObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023d080_boundObj;
// Opaque_14023d080_chosen: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023d080_chosen;
// Opaque_14023d080_levItem: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14023d080_levItem;
namespace {
// Struct_14023d080_cEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023d080_cEntry {
    unsigned char _pad_0[0x8];
    void* boundObject;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023d080_cEntry) == 0x10, "Struct_14023d080_cEntry layout");
}
namespace {
// Struct_14023d080_curNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14023d080_curNode {
    long long foundEntry;                    // 00  src: GUESS (low)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14023d080_curNode) == 0x10, "Struct_14023d080_curNode layout");
}
struct BaseExtraList;
namespace {
struct Container;
struct Owner;
struct Changes;
struct Entry;
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char desc_1420dba80[];
extern "C" char desc_1420e0118[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" bool BaseExtraList_HasExtra(char* self, unsigned idx);  // 1401573e0
extern "C" void* ExtraDataList_ctor(char* self);  // 140157420
extern "C" bool ExtraDataList_IsInventoryStackable(char* list, bool allowWorn);  // 14015f0b0
extern "C" void ExtraDataList_SetCount(char* self, unsigned short v);  // 140160760
extern "C" void* ExtraDataList_SetOriginalReferenceExtra(char* self, int* ahRef);  // 140164150
extern "C" void ExtraDataList_RemoveOriginalReferenceExtra(char* self);  // 140164230
extern "C" unsigned int* ExtraDataList_GetOriginalReference(long long self, unsigned int* out);  // 1401642a0
extern "C" bool ExtraDataList_IsWorn(BaseExtraList* self, char a, char b);  // 140164630
extern "C" unsigned char ExtraDataList_HasLeveledItem(BaseExtraList* self);  // 140164840
extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" bool ExtraDataList_HasQuestObjectAlias(void* self);  // 140172d30
extern "C" unsigned char TESContainer_HasItem(char* self, long long key);  // 1401e0a10
extern "C" unsigned int TESContainer_GetObjectCount(const Container* self, const void* key);  // 1401e0b10
extern "C" void InventoryEntryData_dtor(Owner* self);  // 140228110
extern "C" bool ItemChange_HasUniqueID(void* self);  // 140229260
extern "C" void InventoryChanges_AddChangeItem(Changes* self, Entry* entry, bool deleteEntry);  // 14022cd20
extern "C" void BSSimpleList_AddTail(long long* head, long long* val, long long (*cb)(long long, void*), void* arg);  // 140240a90
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForRead(unsigned* lock);  // 140ce3250
extern "C" void BSReadWriteLock_UnlockForRead(void* p);  // 140ce3510
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da
// 1415a97da
namespace {

static __forceinline void* mm_alloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct LockGuard {
    unsigned* lk;
    __forceinline LockGuard(unsigned* p) : lk(p) {
        BSReadWriteLock_LockForRead(p);
    }
    __forceinline ~LockGuard() {
        if (lk)
            BSReadWriteLock_UnlockForRead(lk);
    }
};

struct ListNode {
    char* item;
    ListNode* next;

    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p) noexcept { operator_delete_sized((__int64)p); }

    __forceinline ListNode() : item(nullptr), next(nullptr) {}
    __forceinline ListNode(char* it) : item(it), next(nullptr) {}
};

struct HeapListNode {
    char* item;
    ListNode* next;

    static void* operator new(size_t sz) { return MemoryManager_Allocate_0b9f0(sz); }
    static void operator delete(void* p) noexcept { operator_delete_sized((__int64)p); }

    __forceinline HeapListNode() : item(nullptr), next(nullptr) {}
};

struct ExtraListObj {
    char pad[0x20];

    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p) noexcept { operator_delete_sized((__int64)p); }

    __forceinline ExtraListObj() {
        ExtraDataList_ctor((char*)this);
    }
};

struct HeapExtraListObj {
    char pad[0x20];

    static void* operator new(size_t sz) { return MemoryManager_Allocate_0b9f0(sz); }
    static void operator delete(void* p) noexcept { operator_delete_sized((__int64)p); }

    __forceinline HeapExtraListObj() {
        ExtraDataList_ctor((char*)this);
    }
};

struct InvEntry {
    void* obj;
    ListNode* list;
    int countDelta;
    int pad;

    static void* operator new(size_t sz) { return mm_alloc(sz); }
    static void operator delete(void* p) noexcept { operator_delete_sized((__int64)p); }

    __forceinline InvEntry() : obj(nullptr), list(nullptr), countDelta(0) {}
};

static __forceinline void prepend_item(ListNode* head, char* item) {
    if (item) {
        if (head->item) {
            ListNode* n = new ListNode(head->item);
            n->next = head->next;
            head->next = n;
        }
        head->item = item;
    }
}

static __forceinline void destroy_entry(InvEntry* e) {
    InventoryEntryData_dtor((Owner*)e);
    operator_delete_sized((__int64)e);
}

}
struct ExtraDataList;
struct InventoryEntryData;
struct TESForm;
extern "C" void ExtraDataList_CompareList(void* dst, void* src);  // 140159ec0
extern "C" void ExtraDataList_SetHealth(ExtraDataList* self, float h);  // 140160630
extern "C" InventoryEntryData* InventoryEntryData_ctor(InventoryEntryData* self, TESForm* a, unsigned int b);  // 140227ef0
extern "C" void ItemChange_AddExtraDataHead(void* self, void* newNode, bool mergeExisting);  // 140228290
// 140cde250
namespace {

struct MMObject {
    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return ((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct ItemObj : MMObject {
    char data[0x20];
    __forceinline ItemObj() {
        ((BaseExtraList * (*)(void* self)) ExtraDataList_ctor)(this);
    }
};

struct Node;

struct Entry_14023ee00 : MMObject {
    void* key;
    Node* subList;
    void* pad10;
    __forceinline Entry_14023ee00(void* k) {
        InventoryEntryData_ctor((InventoryEntryData*)this, (TESForm*)k, 0);
    }
};

struct Node : MMObject {
    Entry_14023ee00* item;
    Node* next;
    __forceinline Node() : item(nullptr), next(nullptr) {}
    __forceinline Node(Entry_14023ee00* e) : item(e), next(nullptr) {}
};

struct ListHead {
    Node* head;
};

}

// sub_14023d080  name: InventoryChanges::CreateCopyofList  // src: LE_MAP (?CreateCopyofList@InventoryChanges@@QAEXPAV1@PAVTESObjectREFR@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 16.4, gap 11.1)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14023d080: merges/transfers inventory entry changes into a target InventoryChanges object
// Draft fk06 (2026-11-26) read against the retail asm section by section (allocation sizes 0x10 / 0x18 / 0x20, the found-entry
// paths incl. the reference the original never releases at +0x51e, the extra-list prepend, the merchant-list loop); semdiff clean. It was a trap stub: the
// barter menu showed the vendor with no items and 0 gold (bart1).
void InventoryChanges::CreateCopyofList(void* a2__p, TESObjectREFR* targetRef /* src: GUESS (medium) */, char skipQuestItems /* src: GUESS (medium) */) {
    SKD_FN(14023d080);
    Struct_14023d080* srcChanges = (Struct_14023d080*)this;
    Changes* destChanges = (Changes*)a2__p;
    TagScope tagGuard(0x62);

    unsigned int ownerHandle = 0;
    targetRef->GetHandle(&ownerHandle);

    TESObjectREFR* ref = (TESObjectREFR*)srcChanges->owner;
    TESContainer* cont = ref ? ref->GetContainer() : nullptr;

    unsigned int count = cont->numContainerObjects;
    long long* entries = (long long*)cont->containerObjects;

    for (unsigned int idx = 0; idx < count; ++idx) {
        Struct_14023d080_cEntry* cEntry = (Struct_14023d080_cEntry*)entries[idx];
        Opaque_14023d080_boundObj* boundObj = (Opaque_14023d080_boundObj*)cEntry->boundObject;
        Opaque_14023d080_levItem* levItem = (Opaque_14023d080_levItem*)RTDynamicCast_a97da(boundObj, 0, desc_1420dba80, desc_1420e0118, 0);

        InvEntry* newEntry = new InvEntry();

        TESObjectREFR* ref2 = (TESObjectREFR*)srcChanges->owner;
        char* cont2 = ref2 ? (char*)ref2->GetContainer() : nullptr;
        int baseCount = TESContainer_GetObjectCount((const Container*)cont2, cEntry->boundObject);

        if (!newEntry->list) {
            newEntry->list = new ListNode();
        }

        if (levItem) {
            destroy_entry(newEntry);
            continue;
        }

        Opaque_14023d080_boundObj* targetForm = (Opaque_14023d080_boundObj*)cEntry->boundObject;
        Struct_14023d080_curNode* node = (Struct_14023d080_curNode*)srcChanges->unk00;
        bool searching = true;
        InvEntry* foundEntry = nullptr;

        if (node) {
            while (searching) {
                if (node->foundEntry && *(void**)node->foundEntry == targetForm)
                    searching = false;
                else
                    node = (Struct_14023d080_curNode*)node->next;
                if (!node)
                    break;
            }
            if (node)
                foundEntry = (InvEntry*)node->foundEntry;
        }

        if (foundEntry) {
            for (ListNode* i = foundEntry->list; i && i->item; i = i->next) {
                unsigned int dummyOut;
                if (*ExtraDataList_GetOriginalReference((long long)i->item, &dummyOut))
                    ExtraDataList_RemoveOriginalReferenceExtra(i->item);
            }

            bool hasFlagged = false;
            for (ListNode* i = foundEntry->list; i && i->item;) {
                hasFlagged = ExtraDataList_HasLeveledItem((BaseExtraList*)i->item) != 0;
                i = i->next;
                if (hasFlagged)
                    break;
            }

            int flaggedSum = 0;
            if (hasFlagged) {
                for (ListNode* i = foundEntry->list; i && i->item; i = i->next) {
                    if (ExtraDataList_HasLeveledItem((BaseExtraList*)i->item))
                        flaggedSum += (short)ExtraDataList_GetCount_648f0(i->item);
                }
            }

            if (flaggedSum < 1) {
                if (foundEntry->countDelta + baseCount == 0) {
                    destroy_entry(newEntry);
                    continue;
                }

                bool hasSpecial = false;
                ListNode* cur = foundEntry->list;
                if (cur) {
                    do {
                        if (!cur->next && !cur->item)
                            break;
                        if (hasSpecial)
                            break;
                        if (ExtraDataList_HasQuestObjectAlias(cur->item))
                            hasSpecial = true;
                        else
                            cur = cur->next;
                    } while (cur);

                    if (hasSpecial && skipQuestItems) {
                        destroy_entry(newEntry);
                        continue;
                    }
                }

                bool skip = false;
                for (ListNode* j = foundEntry->list; j && j->item; j = j->next) {
                    if (ExtraDataList_IsWorn((BaseExtraList*)j->item, 1, 0)) {
                        skip = true;
                        break;
                    }
                }
                if (skip) {
                    destroy_entry(newEntry);
                    continue;
                }
            }

            int unwornSum = 0;
            if (foundEntry->list) {
                for (ListNode* i = foundEntry->list; i && i->item; i = i->next) {
                    if (!ExtraDataList_IsInventoryStackable(i->item, true))
                        unwornSum += (short)ExtraDataList_GetCount_648f0(i->item);
                }
            }

            if (unwornSum != 0) {
                for (ListNode* k = foundEntry->list; k && k->item; k = k->next) {
                    if (!ExtraDataList_IsInventoryStackable(k->item, true))
                        ExtraDataList_GetCount_648f0(k->item);
                }

                int unwornSum2 = 0;
                for (ListNode* m = foundEntry->list; m && m->item; m = m->next) {
                    if (!ExtraDataList_IsInventoryStackable(m->item, true))
                        unwornSum2 += (short)ExtraDataList_GetCount_648f0(m->item);
                }

                if (unwornSum2 < foundEntry->countDelta + baseCount) {
                    if (!newEntry->list) {
                        newEntry->list = (ListNode*)new HeapListNode();
                    }

                    int unwornSum3 = 0;
                    for (ListNode* n = foundEntry->list; n && n->item; n = n->next) {
                        if (!ExtraDataList_IsInventoryStackable(n->item, true))
                            unwornSum3 += (short)ExtraDataList_GetCount_648f0(n->item);
                    }

                    newEntry->countDelta = foundEntry->countDelta - unwornSum3 + baseCount;
                    newEntry->obj = cEntry->boundObject;

                    bool skip2 = false;
                    for (ListNode* p = newEntry->list; p && p->item; p = p->next) {
                        if (ExtraDataList_IsWorn((BaseExtraList*)p->item, 1, 0)) {
                            skip2 = true;
                            break;
                        }
                    }
                    if (skip2) {
                        destroy_entry(newEntry);
                        continue;
                    }

                    char* extra = (char*)new HeapExtraListObj();
                    int tmpHandle = ownerHandle;
                    ExtraDataList_SetOriginalReferenceExtra(extra, &tmpHandle);
                    ExtraDataList_SetCount(extra, newEntry->countDelta);
                    prepend_item(newEntry->list, extra);
                    InventoryChanges_AddChangeItem(destChanges, (Entry*)newEntry, true);
                }
                continue;
            }
        }

        if (baseCount < 0)
            baseCount = -baseCount;

        if (foundEntry) {
            int sum = 0;
            for (ListNode* i = foundEntry->list; i && i->item; i = i->next) {
                if (!ExtraDataList_IsInventoryStackable(i->item, true))
                    sum += (short)ExtraDataList_GetCount_648f0(i->item);
            }
            newEntry->countDelta = foundEntry->countDelta - sum + baseCount;
        } else {
            newEntry->countDelta = baseCount;
        }

        newEntry->obj = cEntry->boundObject;

        if (foundEntry && ItemChange_HasUniqueID(foundEntry)) {
            for (ListNode* kk = foundEntry->list; kk && kk->item; kk = kk->next) {
                int tmpHandle = ownerHandle;
                ExtraDataList_SetOriginalReferenceExtra(kk->item, &tmpHandle);
                BSSimpleList_AddTail((long long*)newEntry->list, (long long*)kk, nullptr, nullptr);
            }
            InventoryChanges_AddChangeItem(destChanges, (Entry*)newEntry, true);
        } else {
            bool skip3 = false;
            for (ListNode* jj = newEntry->list; jj && jj->item; jj = jj->next) {
                if (ExtraDataList_IsWorn((BaseExtraList*)jj->item, 1, 0)) {
                    skip3 = true;
                    break;
                }
            }
            if (skip3) {
                destroy_entry(newEntry);
                continue;
            }

            char* extra = (char*)new ExtraListObj();
            int tmpHandle = ownerHandle;
            ExtraDataList_SetOriginalReferenceExtra(extra, &tmpHandle);
            ExtraDataList_SetCount(extra, newEntry->countDelta);
            prepend_item(newEntry->list, extra);
            InventoryChanges_AddChangeItem(destChanges, (Entry*)newEntry, true);
        }
    }

    for (Struct_14023d080_curNode* curNode = (Struct_14023d080_curNode*)srcChanges->unk00; curNode; curNode = (Struct_14023d080_curNode*)curNode->next) {
        if (!curNode->foundEntry)
            break;

        InvEntry* newEntry = new InvEntry();
        if (!newEntry->list) {
            newEntry->list = new ListNode();
        }

        InvEntry* srcEntry = (InvEntry*)curNode->foundEntry;
        if (!srcEntry || srcEntry->countDelta <= 0) {
            destroy_entry(newEntry);
            continue;
        }

        bool skip = false;
        for (ListNode* mm = srcEntry->list; mm && mm->item; mm = mm->next) {
            if (ExtraDataList_IsWorn((BaseExtraList*)mm->item, 1, 0)) {
                skip = true;
                break;
            }
        }
        if (skip) {
            destroy_entry(newEntry);
            continue;
        }

        TESObjectREFR* refA = (TESObjectREFR*)srcChanges->owner;
        if (refA && refA->GetContainer()) {
            TESObjectREFR* refB = (TESObjectREFR*)srcChanges->owner;
            char* contB = refB ? (char*)refB->GetContainer() : nullptr;
            if (TESContainer_HasItem(contB, (long long)srcEntry->obj)) {
                destroy_entry(newEntry);
                continue;
            }
        }

        unsigned int ownerHandle2 = 0;
        targetRef->GetHandle(&ownerHandle2);

        int unwornSum = 0;
        for (ListNode* i = srcEntry->list; i && i->item; i = i->next) {
            if (!ExtraDataList_IsInventoryStackable(i->item, true))
                unwornSum += (short)ExtraDataList_GetCount_648f0(i->item);
        }

        bool has9F = false;
        if (unwornSum == 0) {
            for (ListNode* i = srcEntry->list; i && i->item; i = i->next) {
                char* it = i->item;
                bool r;
                {
                    LockGuard lg((unsigned*)&((ExtraDataList*)it)->_lock._writerThread);
                    r = BaseExtraList_HasExtra(it, 0x9Fu);
                }
                has9F = r;
                if (has9F)
                    break;
            }
        }

        if (unwornSum != 0 || has9F) {
            int addedSum = 0;
            for (ListNode* i = srcEntry->list; i && i->item; i = i->next) {
                char* it = i->item;
                int tmpHandle = ownerHandle2;
                ExtraDataList_SetOriginalReferenceExtra(it, &tmpHandle);
                prepend_item(newEntry->list, it);
                addedSum += (short)ExtraDataList_GetCount_648f0(it);
            }
            newEntry->obj = srcEntry->obj;
            newEntry->countDelta = srcEntry->countDelta;
            if (addedSum < srcEntry->countDelta) {
                char* extra = (char*)new ExtraListObj();
                int tmpHandle = ownerHandle2;
                ExtraDataList_SetOriginalReferenceExtra(extra, &tmpHandle);
                ExtraDataList_SetCount(extra, srcEntry->countDelta - addedSum);
                prepend_item(newEntry->list, extra);
            }
        } else if (srcEntry->list) {
            int sum = 0;
            Opaque_14023d080_chosen* chosen = nullptr;
            for (ListNode* i = srcEntry->list; i && i->item; i = i->next) {
                if (chosen)
                    break;
                chosen = (Opaque_14023d080_chosen*)i->item;
                sum += (short)ExtraDataList_GetCount_648f0(chosen);
                if (ExtraDataList_IsInventoryStackable((char*)chosen, true))
                    chosen = nullptr;
            }

            if (chosen) {
                if (!newEntry->list) {
                    newEntry->list = new ListNode();
                }
                int tmpHandle = ownerHandle2;
                ExtraDataList_SetOriginalReferenceExtra((char*)chosen, &tmpHandle);
                prepend_item(newEntry->list, (char*)chosen);
                if (sum < srcEntry->countDelta) {
                    char* extra = (char*)new ExtraListObj();
                    int tmpHandle2 = ownerHandle2;
                    ExtraDataList_SetOriginalReferenceExtra(extra, &tmpHandle2);
                    ExtraDataList_SetCount(extra, srcEntry->countDelta - sum);
                    prepend_item(newEntry->list, extra);
                }
            } else {
                char* extra = (char*)new ExtraListObj();
                int tmpHandle = ownerHandle2;
                ExtraDataList_SetOriginalReferenceExtra(extra, &tmpHandle);
                ExtraDataList_SetCount(extra, srcEntry->countDelta);
                prepend_item(newEntry->list, extra);
            }
            newEntry->obj = srcEntry->obj;
            newEntry->countDelta = srcEntry->countDelta;
            newEntry->countDelta = srcEntry->countDelta;
        } else {
            newEntry->obj = srcEntry->obj;
            newEntry->countDelta = srcEntry->countDelta;
            char* extra = (char*)new ExtraListObj();
            int tmpHandle = ownerHandle2;
            ExtraDataList_SetOriginalReferenceExtra(extra, &tmpHandle);
            ExtraDataList_SetCount(extra, newEntry->countDelta);
            prepend_item(newEntry->list, extra);
        }

        InventoryChanges_AddChangeItem(destChanges, (Entry*)newEntry, true);
    }
}

// sub_14023ee00  name: InventoryChanges::SetHealthOnItem  // src: LE_MAP (?SetHealthOnItem@InventoryChanges@@QAEXPAVTESBoundObject@@PAVExtraDataList@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 16.6, gap 5.3)
// sub_14023ee00: clones or reuses an object, sets its float property, and inserts it into a keyed list
void InventoryChanges::SetHealthOnItem(void* key /* src: GUESS (medium) */, ExtraDataList* existing /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    SKD_FN(14023ee00);
    ListHead* list /* src: GUESS (medium) */ = (ListHead*)this;
    bool created = false;  // src: GUESS (high)
    ExtraDataList* obj;  // src: GUESS (medium)

    if (!existing) {
        obj = (ExtraDataList*)(new ItemObj());
        created = true;
    } else if (static_cast<short>(ExtraDataList_GetCount_648f0(existing)) > 1) {
        // Stack holds more than one: split one off into a fresh object.
        unsigned int count = ExtraDataList_GetCount_648f0(existing);  // src: GUESS (high)
        existing->SetCount(count - 1);
        obj = (ExtraDataList*)(new ItemObj());
        ExtraDataList_CompareList(obj, existing);
        obj->SetCount(1);
        created = true;
    } else {
        // Single item: reuse it in place.
        obj = existing;
    }

    Node* curr = list->head;
    bool searching = true;  // src: GUESS (high)
    Entry_14023ee00* found = nullptr;  // src: GUESS (medium)
    if (curr) {
        do {
            if (!searching) {
                if (curr) {
                    found = curr->item;
                    goto search_done;
                }
                break;
            }
            if (curr->item && curr->item->key == key)
                searching = false;
            else
                curr = curr->next;
        } while (curr);
    }
    found = nullptr;

search_done:
    ExtraDataList_SetHealth(obj, value);
    if (found) {
        if (created)
            ItemChange_AddExtraDataHead(found, obj, true);
    } else {
        // No entry for this key yet: create one and attach the object to it.
        Entry_14023ee00* entry = new Entry_14023ee00(key);  // src: GUESS (medium)
        entry->subList = new Node();
        ItemChange_AddExtraDataHead(entry, obj, true);

        Node* tail = list->head;  // src: GUESS (medium)
        for (Node* i = tail->next; i; i = i->next)  // src: GUESS (low)
            tail = i;

        if (tail->item)
            tail->next = new Node(entry);
        else
            tail->item = entry;
    }
}
