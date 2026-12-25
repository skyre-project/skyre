// name: MagicTarget::AddTargetData::CheckAddEffect  // src: LE_MAP (?CheckAddEffect@AddTargetData@MagicTarget@@QBE_NAAUCheckTargetArgs@ActiveEffectFactory@@M@Z, best candidate within its source file (tools: small pool), confidence: medium: score 10.5, 2.4 above the next one)
// Reconstruct sub_1405d4c00: ordered insertion into a singly-linked list node chain.
#include "types/MemoryManager.h"
#include "types/ActiveEffect.h"
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

// Opaque_1405d4c00_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405d4c00_userData;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {
struct ListNode {
    void* item;
    ListNode* next;

    ListNode(void* a_item) : item(a_item), next(nullptr) {}

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}

extern "C" void sub_1405d4c00(
    ListNode* head /* src: GUESS (medium) */,
    ActiveEffect* item /* src: GUESS (medium) */,
    int (*cmp)(void*, void*) /* src: GUESS (medium) */,
    ListNode* (*allocNode)(void*, void*)/* src: GUESS (low) */,
    Opaque_1405d4c00_userData* userData /* src: GUESS (low) */) {
    if (!item) {
        return;
    }
    bool done = false;  // src: GUESS (high)
    ListNode* prev = nullptr;  // src: GUESS (high)
    ListNode* curr = head;  // src: GUESS (high)
    while (curr && !done) {
        if (!curr->item) {
            curr->item = item;
            done = true;
        } else if (cmp(item, curr->item) <= 0) {
            if (prev) {
                ListNode* n = allocNode ? allocNode(item, userData) : new ListNode((void*)item);  // src: GUESS (high)
                prev->next = n;
                n->next = curr;
            } else {
                if (head->item) {
                    ListNode* n = allocNode ? allocNode(head->item, userData) : new ListNode(head->item);  // src: GUESS (high)
                    n->next = head->next;
                    head->next = n;
                }
                head->item = item;
            }
            done = true;
        } else if (!curr->next) {
            curr->next = allocNode ? allocNode(item, userData) : new ListNode((void*)item);
            done = true;
        }
        prev = curr;
        curr = curr->next;
    }
}
