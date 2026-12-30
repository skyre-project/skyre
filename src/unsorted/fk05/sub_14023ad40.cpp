// name: InventoryChanges::DuplicateAllItems  // src: LE_MAP (?DuplicateAllItems@InventoryChanges@@QAEXPAVTESObjectREFR@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 10.1, gap 4.1)
// sub_14023ad40: transfers container base items and extra-data changes into target ref's InventoryChanges
#include "types/MemoryManager.h"
#include "types/TESBoundObject.h"
#include "types/TESContainer.h"
#include "types/InventoryEntryData.h"
#include "types/BaseExtraList.h"
#include "types/PlayerCharacter.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_14023ad40_exList: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14023ad40_exList {
    unsigned char _pad_0[0x18];
    unsigned char lock[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14023ad40_exList) == 0x20, "Struct_14023ad40_exList layout");
}
struct MemoryManager;

namespace {
struct Container;
struct Changes;
struct Entry;
}

extern "C" char desc_1420dba80[];
extern "C" char desc_1420e0118[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_0b9f0(unsigned long long size);  // 14010b9f0
extern "C" BaseExtraList* ExtraDataList_ctor(char* self);  // 140157420
extern "C" void ExtraDataList_CopyListForContainer(char* dst, char* src, bool keepSrc);  // 14015a0b0
extern "C" BSExtraData* BaseExtraList_GetExtraByType_0x2e(char* a);  // 140164830
extern "C" void* ExtraDataList_GetInventoryChanges(BaseExtraList* self);  // 140164c20
extern "C" long long* ExtraDataList_dtor_c6f30(long long* list, unsigned flag) noexcept;  // 1401c6f30
extern "C" unsigned int TESContainer_GetObjectCount(const Container* self, TESBoundObject* key);  // 1401e0b10
extern "C" InventoryEntryData* InventoryEntryData_ctor(char* self, void* a, unsigned b);  // 140227ef0
extern "C" void InventoryChanges_AddChangeItem(Changes* self, Entry* entry, bool deleteEntry);  // 14022cd20
extern "C" void BSSimpleList_AddTail(long long* head, long long* val, long long (*cb)(long long, void*), void* arg);  // 140240a90
extern "C" unsigned int BSSimpleList_CountItems(void* self);  // 140241140
struct MemoryManager;
extern "C" TESContainer* TESObjectREFR_GetContainer(void* self);  // 1402e8660
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void* RTDynamicCast_a97da(void* inptr, long vfDelta, void* srcType, void* targetType, int isReference);  // 1415a97da

namespace {

__forceinline void* MMAlloc(size_t sz) {
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
}

struct ListNode {
    char* item;
    ListNode* next;

    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ListNode(char* it) : item(it), next(nullptr) {}
};

struct EntryObj {
    void* form;
    ListNode* extraList;
    int32_t countDelta;
    int32_t pad14;

    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline EntryObj(void* f, unsigned int c) {
        InventoryEntryData_ctor((char*)this, f, c);
    }
};

struct ExtraListObj {
    char data[0x20];

    static void* operator new(size_t sz) { return MMAlloc(sz); }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ExtraListObj() {
        ExtraDataList_ctor(data);
    }
};

struct ExtraListHeapObj {
    char data[0x20];

    static void* operator new(size_t sz) { return MemoryManager_Allocate_0b9f0(sz); }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline ExtraListHeapObj() {
        ExtraDataList_ctor(data);
    }
};

struct EntryNode {
    EntryObj* item;
    EntryNode* next;
};

struct ContainerEntry {
    int32_t count;
    int32_t pad;
    void* item;
};

struct ContainerData {
    void* vtbl;
    ContainerEntry** entries;
    uint32_t numEntries;
};

struct InvChanges {
    EntryNode* entries;
    void* owner;
};

struct WriteLockGuard {
    char* lock;
    __forceinline WriteLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~WriteLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_14023ad40(InvChanges* inventory /* src: GUESS (low) */, TESObjectREFR* reference /* src: GUESS (low) */, PlayerCharacter* player /* src: GUESS (low) */) {
    if (!player || !reference)
        return;

    BaseExtraList* target64 = (BaseExtraList*)(&player->extraList);
    if (!target64)
        return;

    Changes* targetChanges = (Changes*)ExtraDataList_GetInventoryChanges(target64);
    if (!targetChanges)
        return;

    TESContainer* cont = (TESContainer*)(inventory->owner ? (ContainerData*)TESObjectREFR_GetContainer(inventory->owner) : nullptr);
    uint32_t count = cont->numContainerObjects;
    ContainerEntry** pEntry = (ContainerEntry**)cont->containerObjects;
    if (count) {
        u64 rem = count;
        do {
            TESBoundObject* form = (TESBoundObject*)((*pEntry)->item);
            RTDynamicCast_a97da(form, 0, desc_1420dba80, desc_1420e0118, 0);
            if (form) {
                const Container* container = inventory->owner ? (const Container*)TESObjectREFR_GetContainer(inventory->owner) : nullptr;
                int baseCount = TESContainer_GetObjectCount(container, form);

                EntryNode* cur = inventory->entries;
                bool keepLooking = true;
                EntryObj* foundEntry = nullptr;
                if (cur) {
                    while (keepLooking) {
                        if (cur->item && cur->item->form == (void*)form)
                            keepLooking = false;
                        else
                            cur = cur->next;
                        if (!cur)
                            goto not_found;
                    }
                    if (cur) {
                        foundEntry = cur->item;
                        goto after_find;
                    }
                }
            not_found:
                foundEntry = nullptr;
            after_find:
                if (baseCount < 0)
                    baseCount = -baseCount;
                if (foundEntry)
                    baseCount += foundEntry->countDelta;
                if (baseCount > 0) {
                    EntryObj* newEntry = new EntryObj((void*)form, (unsigned int)baseCount);
                    if (foundEntry) {
                        ListNode* exNode = foundEntry->extraList;
                        if (exNode && BSSimpleList_CountItems(exNode) && exNode->item) {
                            do {
                                if (!exNode->item)
                                    break;
                                ExtraListHeapObj* copyEx = new ExtraListHeapObj();
                                long long val = (long long)copyEx;
                                ExtraDataList_CopyListForContainer((char*)copyEx, exNode->item, true);
                                BSSimpleList_AddTail((long long*)newEntry->extraList, &val, nullptr, nullptr);
                                exNode = exNode->next;
                            } while (exNode);
                        }
                    }
                    InventoryChanges_AddChangeItem(targetChanges, (Entry*)newEntry, true);
                }
            }
            ++pEntry;
            --rem;
        } while (rem);
    }

    EntryNode* node = inventory->entries;
    if (!node)
        return;

    do {
        EntryNode** pNext = &node->next;
        if (!node->next && !node->item)
            return;
        EntryObj* entry = node->item;
        node = node->next;
        if (entry && entry->countDelta > 0) {
            ListNode* exIter = entry->extraList;
            if (exIter) {
                while (true) {
                    BaseExtraList* exList = (BaseExtraList*)(exIter->item);
                    if (!exList)
                        break;
                    if (BaseExtraList_GetExtraByType_0x2e((char*)exList)) {
                        BSExtraData* exData = BaseExtraList_GetExtraByType_0x2e((char*)exList);
                        {
                            WriteLockGuard guard((char*)((Struct_14023ad40_exList*)exList)->lock);
                            exList->Remove(exData, false);
                        }
                        if (exList->data == nullptr) {
                            ListNode* head = entry->extraList;
                            ListNode* headNext = head->next;
                            if (headNext || head->item) {
                                ListNode* c = head;
                                ListNode* prev = head;
                                while (c->item != (char*)exList) {
                                    prev = c;
                                    c = c->next;
                                    if (!c)
                                        goto restart_iter;
                                }
                                if (c == head) {
                                    if (headNext) {
                                        head->next = headNext->next;
                                        head->item = headNext->item;
                                        headNext->next = nullptr;
                                        ExtraDataList_dtor_c6f30((long long*)headNext, 1);
                                    } else {
                                        head->item = nullptr;
                                    }
                                } else {
                                    prev->next = c->next;
                                    c->next = nullptr;
                                    ExtraDataList_dtor_c6f30((long long*)c, 1);
                                }
                            }
                        }
                    restart_iter:
                        exIter = entry->extraList;
                    }
                    exIter = exIter->next;
                    if (!exIter)
                        break;
                }
            }

            EntryObj* newEntry = new EntryObj(entry->form, (unsigned int)entry->countDelta);
            ListNode* srcNode = entry->extraList;
            if (srcNode) {
                int cnt = 0;
                for (ListNode* p = srcNode; p; p = p->next) {
                    int inc = cnt + 1;
                    if (!p->item)
                        inc = cnt;
                    cnt = inc;
                }
                if (cnt && srcNode->item) {
                    do {
                        if (!srcNode->item)
                            break;
                        ExtraListObj* copyEx = new ExtraListObj();
                        ExtraDataList_CopyListForContainer((char*)copyEx, srcNode->item, true);
                        if (copyEx) {
                            ListNode* tail = newEntry->extraList;
                            for (ListNode* n = tail->next; n; n = n->next)
                                tail = n;
                            if (tail->item) {
                                tail->next = new ListNode((char*)copyEx);
                            } else {
                                tail->item = (char*)copyEx;
                            }
                        }
                        srcNode = srcNode->next;
                    } while (srcNode);
                }
            }
            InventoryChanges_AddChangeItem(targetChanges, (Entry*)newEntry, true);
            node = *pNext;
        }
    } while (node);
}
