// name: InventoryEntryData::MergeExtraDataList  // src: GUESS (confidence: medium) (merges counts via ExtraDataList::SetCount, frees duplicate, else inserts into list head)
// sub_1402284d0 -- like sub_140228290 but always scans: merge p2 into a matching list element (sum sizes,
// unlink + free the duplicate when it has no tail); if no merge, insert p2 via sub_140240a90 on the list head.
#include "types/InventoryExtraDataListNode.h"
#include "types/MemoryManager.h"
#include "types/BaseExtraList.h"

namespace {
// Struct_1402284d0_cur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402284d0_cur {
    void* item;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402284d0_cur) == 0x10, "Struct_1402284d0_cur layout");
}

namespace {
// Struct_1402284d0_p1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402284d0_p1 {
    unsigned char _pad_0[0x8];
    void* extraLists;  // 08  src: GUESS (low) (field of InventoryEntryData)
};
static_assert(sizeof(Struct_1402284d0_p1) == 0x10, "Struct_1402284d0_p1 layout");
}
extern "C" int DAT_14369ac98;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" MemoryManager DAT_14369a810;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" bool ExtraDataList_CompareListForContainer(void* a, void* b, char c);  // 14015ad80
extern "C" short ExtraDataList_GetCount_648f0(BaseExtraList* o);  // 1401648f0
extern "C" void ExtraDataList_SetCount(void* o, unsigned int sz);  // 140160760
extern "C" long long* ExtraDataList_dtor_c6f30(void* o, unsigned int x);  // 1401c6f30
extern "C" void ExtraDataList_dtor_57470(void* o);  // 140157470
extern "C" void operator_delete_sized(void* o, unsigned long long sz);  // 1415a743c
extern "C" void BSSimpleList_AddTail(void* head, void* val, void*, void*);  // 140240a90

extern "C" void sub_1402284d0(Struct_1402284d0_p1* listHolder /* src: GUESS (low) */, BaseExtraList* incomingExtra /* src: GUESS (medium) */) {
    if (incomingExtra == nullptr) {
        return;
    }
    bool unmerged = true;  // cleared once a merge happens (src: GUESS (low))
    InventoryExtraDataListNode* node = (InventoryExtraDataListNode*)listHolder->extraLists;  // src: GUESS (low)
    BaseExtraList* valCopy = incomingExtra;  // passed by address to the insert call below (src: GUESS (low))
    if (node == nullptr) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        InventoryExtraDataListNode* newNode = (InventoryExtraDataListNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x10, 0, 0);  // src: GUESS (low)
        if (newNode == nullptr) {
            listHolder->extraLists = nullptr;
        } else {
            newNode->item = nullptr;
            newNode->next = nullptr;
            listHolder->extraLists = newNode;
        }
    } else {
        do {
            BaseExtraList* item = (BaseExtraList*)node->item;  // src: GUESS (low)
            if (item == nullptr) {
                break;
            }
            if (!unmerged) {
                goto LAB_free;
            }
            if (ExtraDataList_CompareListForContainer(incomingExtra, item /* src: GUESS (low) */, 0) == 0 && ExtraDataList_CompareListForContainer(item, incomingExtra, 0) == 0) {
                short sizeA = ExtraDataList_GetCount_648f0(item);  // src: GUESS (low)
                short sizeB = ExtraDataList_GetCount_648f0(incomingExtra);  // src: GUESS (low)
                ExtraDataList_SetCount(item, (unsigned int)(unsigned short)(sizeA + sizeB));  // src: GUESS (low)
                if (item->data == nullptr) {
                    InventoryExtraDataListNode* head = (InventoryExtraDataListNode*)listHolder->extraLists;
                    InventoryExtraDataListNode* headNext = head->next;  // src: GUESS (low)
                    Struct_1402284d0_cur* cur = (Struct_1402284d0_cur*)head;  // src: GUESS (low)
                    BaseExtraList* prev = (BaseExtraList*)head;  // src: GUESS (low)
                    if (headNext == nullptr) {
                        void** scan = (void**)head;  // src: GUESS (low)
                        void** scanItem = (void**)head->item;  // src: GUESS (low)
                        while (cur = (Struct_1402284d0_cur*)scan, scanItem != nullptr) {
                            if (cur->item == item) {
                                break;
                            }
                            scan = (void**)cur->next;
                            prev = (BaseExtraList*)cur;
                            scanItem = scan;
                        }
                        if (cur != nullptr && cur->item == item) {
                            if ((void**)cur == (void**)head) {
                                if (headNext == nullptr) {
                                    head->item = nullptr;
                                    goto unlinked;
                                }
                                head->next = headNext->next;
                                head->item = headNext->item;
                                headNext->next = nullptr;
                                cur = (Struct_1402284d0_cur*)headNext;
                            } else {
                                *(void**)&prev->data = cur->next;
                                cur->next = nullptr;
                            }
                            ExtraDataList_dtor_c6f30(cur, 1);  // src: GUESS (low)
                        }
                    } else {
                        while (cur != nullptr && cur->item != item) {
                            prev = (BaseExtraList*)cur;
                            cur = (Struct_1402284d0_cur*)cur->next;
                        }
                        if (cur != nullptr) {
                            if ((void**)cur == (void**)head) {
                                head->next = headNext->next;
                                head->item = headNext->item;
                                headNext->next = nullptr;
                                cur = (Struct_1402284d0_cur*)headNext;
                            } else {
                                *(void**)&prev->data = cur->next;
                                cur->next = nullptr;
                            }
                            ExtraDataList_dtor_c6f30(cur, 1);  // src: GUESS (low)
                        }
                    }
                unlinked:
                    ExtraDataList_dtor_57470(item);  // src: GUESS (low)
                    operator_delete_sized(item, 0x20);  // src: GUESS (low)
                }
                unmerged = false;
            } else {
                node = node->next;
            }
        } while (node != nullptr);
        if (!unmerged) {
        LAB_free:
            ExtraDataList_dtor_57470(incomingExtra);
            operator_delete_sized(incomingExtra, 0x20);
            return;
        }
    }
    BSSimpleList_AddTail(listHolder->extraLists, &valCopy, 0, 0);  // src: GUESS (low)
}
