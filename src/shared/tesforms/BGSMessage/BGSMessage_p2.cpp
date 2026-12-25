// BGSMessage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMessage.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSMessage.cpp.
#include "types/MemoryManager.h"
#include <stddef.h>
#include <stdint.h>
#include "types/BGSMessage.h"
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_140323f40_after: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140323f40_after;

// Opaque_140323f40_item: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140323f40_item;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct ListNode {
    void* item;
    ListNode* next;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline ListNode(void* a_item) : item(a_item), next(nullptr) {}

    __forceinline void PushFront(void* a_item) {
        if (!a_item) {
            return;
        }
        if (item) {
            ListNode* n = new ListNode(item);
            n->next = next;
            next = n;
        }
        item = a_item;
    }

    __forceinline void PushBack(void* a_item) {
        if (!a_item) {
            return;
        }
        ListNode* cur = this;
        while (cur->next) {
            cur = cur->next;
        }
        if (cur->item) {
            cur->next = new ListNode(a_item);
        } else {
            cur->item = a_item;
        }
    }
};

}

// sub_140323f40  name: BGSMessage::InsertButtonAfter  // src: FO4_PDB (?InsertButtonAfter@BGSMessage@@QEAAXPEAUMESSAGEBOX_BUTTON@@0@Z, matched within its source file (tools: small pool), confidence: medium: score 12.6, gap 6.2)
// Inserts an element into a BSSimpleList at +0x50 (at head, or after a target element if found).
void BGSMessage::InsertButtonAfter(Opaque_140323f40_item* item /* src: GUESS (medium) */, Opaque_140323f40_after* after /* src: GUESS (medium) */) {
    SKD_FN(140323f40);
    if (!item) {
        return;
    }

    // BSSimpleList head lives at +0x50 (menuButtons)
    ListNode* head = reinterpret_cast<ListNode*>(&this->menuButtons);
    if (!after) {
        head->PushFront(item);
        return;
    }

    ListNode* cur = head;  // src: GUESS (high)
    bool inserted = false;  // src: GUESS (high)
    while (cur) {
        ListNode* next = cur->next;  // src: GUESS (medium)
        if (!next && !cur->item) {
            break;
        }
        if (inserted) {
            break;
        }
        if (cur->item == after) {
            inserted = true;
            if (next) {
                next->PushFront(item);
            } else {
                cur->PushBack(item);
            }
        }
        cur = cur->next;
    }

    if (!inserted) {
        head->PushFront(item);
    }
}
