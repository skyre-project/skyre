// name: PackageList::InsertPackageAt  // src: FO4_PDB (?InsertPackageAt@PackageList@@QEAAXPEAVTESPackage@@0_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.9, 2.1 above the next one)
// sub_1404a2920: BSSimpleList move/reinsert element relative to target
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1404a2920_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a2920_item;

// Opaque_1404a2920_val: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404a2920_val;

extern "C" void BSSimpleList_TESPackage_AddTail(long long* cursor, long long* src, long long (*makeNode)(long long, long long), long long a4);  // 1404a30c0
extern "C" void* BSSimpleList_RemoveAll_a32a0(void** list, void* (*callback)(void*, unsigned long long), unsigned long long a3);  // 1404a32a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct ListNode {
    void* item;
    ListNode* next;

    __forceinline ListNode(void* v) : item(v), next(nullptr) {}
    __forceinline ~ListNode() {
        BSSimpleList_RemoveAll_a32a0((void**)this, nullptr, 0);  // FreeNodeList
    }

    static __forceinline void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);  // MemoryManager::OneTimeInit
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);  // MemoryManager::GetThreadScrapHeap
    }
    static __forceinline void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}

extern "C" void sub_1404a2920(ListNode* head /* src: GUESS (medium) list head sentinel */,
                              Opaque_1404a2920_item* item /* src: GUESS (medium) element to place */,
                              void* target /* src: GUESS (medium) anchor element */,
                              bool after /* src: GUESS (medium) insert after target */) {
    if (!item || item == target)
        return;

    ListNode* second = head->next;  // src: GUESS (high) second node after head
    if (second || head->item) {
        ListNode* cur = head;  // src: GUESS (high) scan cursor
        ListNode* prev = head;  // src: GUESS (high) node before cur
        while (cur->item != item) {
            prev = cur;
            cur = cur->next;
            if (!cur)
                goto insert_step;
        }
        if (cur == head) {
            if (second) {
                // Pull the second node into the head slot, then free it.
                head->next = second->next;
                head->item = second->item;
                second->next = nullptr;
                delete second;
            } else {
                head->item = nullptr;
            }
        } else {
            // Unlink cur from the chain and free it.
            prev->next = cur->next;
            cur->next = nullptr;
            delete cur;
        }
    }

insert_step:
    if (!target) {
        if (after) {
            BSSimpleList_TESPackage_AddTail((long long*)head, (long long*)&item, nullptr, 0);  // BSSimpleList_Append
        } else {
            if (head->item) {
                ListNode* n = new ListNode(head->item);  // src: GUESS (medium) displaced item node
                n->next = head->next;
                head->next = n;
            }
            head->item = item;
        }
        return;
    }

    ListNode* found = nullptr;  // src: GUESS (medium) node whose item matches target
    do {
        ListNode* curNode = head;  // src: GUESS (medium) current node in walk
        Opaque_1404a2920_val* val = (Opaque_1404a2920_val*)head->item;  // src: GUESS (medium) item of current node
        if (!val)
            break;
        if (found)
            goto do_insert;
        head = head->next;
        found = curNode;
        if (val != target)
            found = nullptr;
    } while (head);

    if (!found)
        return;

do_insert:
    if (after) {
        head = found->next;
        if (head) {
            if (head->item) {
                ListNode* n = new ListNode(head->item);  // src: GUESS (medium) displaced item node
                n->next = head->next;
                head->next = n;
            }
            head->item = item;
        } else {
            BSSimpleList_TESPackage_AddTail((long long*)found, (long long*)&item, nullptr, 0);  // BSSimpleList_Append
        }
    } else {
        if (found->item) {
            ListNode* n = new ListNode(found->item);  // src: GUESS (medium) displaced item node
            n->next = found->next;
            found->next = n;
        }
        found->item = item;
    }
}
