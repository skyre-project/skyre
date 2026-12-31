// name: FreeCircularNodeList  // src: GUESS (confidence: medium) (walks circular list, deallocates each node to ScrapHeap, then resets head self-link)
// Walks the circular list at *listHead, calls sub_140cdfc60 on each node, then self-links the head.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
struct Struct_1411f0360_head;
}

namespace {
// Struct_1411f0360_head: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411f0360_head {
    Struct_1411f0360_head* next;       // 00  src: GUESS (medium)
    Struct_1411f0360_head* prev;       // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1411f0360_head) == 0x10, "Struct_1411f0360_head layout");
}


extern "C" void** sub_1411f0360(void*** listHead /* src: GUESS (medium) */) {
    Struct_1411f0360_head* head = (Struct_1411f0360_head*)*listHead;  // src: GUESS (medium)
    if (head) {
        void** cur = (void**)head->next;  // src: GUESS (medium)
        void** next;  // src: GUESS (medium)
        if (cur != (void**)head) {
            do {
                next = (void**)*cur;
                ScrapHeap* heap = MemoryManager::Instance().GetThreadScrapHeap(nullptr);  // src: GUESS (medium)
                heap->Deallocate((uint64_t)cur);
                head = (Struct_1411f0360_head*)*listHead;
                cur = next;
            } while (next != *listHead);
        }
        // Head becomes an empty self-linked sentinel once all nodes are released.
        head->prev = head;
        head = (Struct_1411f0360_head*)*listHead;
        head->next = head;
    }
    return (void**)head;  // src: GUESS (low)
}
