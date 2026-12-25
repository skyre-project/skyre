// name: ListInsertAt  // src: GUESS (confidence: medium) (walks singly-linked nodes to index, allocates a Node via allocFn or new, splices it in)
// sub_1401d0c40: inserts an item into a singly-linked list at a given index
#include "types/MemoryManager.h"
#include <stddef.h>
struct Opaque_1401d0c40_item;
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
struct Opaque_1401d0c40_userData;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Node {
    void* item;
    Node* next;

    __forceinline Node(void* a_item) : item(a_item), next(nullptr) {}

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}
};

typedef Node* (*AllocFn)(void* item, void* userData);

}  // namespace

extern "C" void sub_1401d0c40(Node* head, Opaque_1401d0c40_item* item, unsigned int index, AllocFn allocFn, Opaque_1401d0c40_userData* userData) {
    if (!item) {
        return;
    }

    bool done = false;
    Node* prev = nullptr;
    unsigned int curIndex = 0;
    Node* cur = head;

    while (cur && !done) {
        if (!cur->item) {
            cur->item = item;
            done = true;
        } else if (curIndex == index) {
            if (prev) {
                Node* n = allocFn ? allocFn(item, userData) : new Node(item);
                prev->next = n;
                n->next = cur;
            } else {
                if (head->item) {
                    Node* n = allocFn ? allocFn(head->item, userData) : new Node(head->item);
                    n->next = head->next;
                    head->next = n;
                }
                head->item = item;
            }
            done = true;
        } else if (!cur->next) {
            Node* n = allocFn ? allocFn(item, userData) : new Node(item);
            cur->next = n;
            done = true;
        }

        prev = cur;
        ++curIndex;
        cur = cur->next;
    }
}
