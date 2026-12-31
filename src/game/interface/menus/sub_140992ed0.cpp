// name: UnlinkAndFreeListNode  // src: GUESS (confidence: medium) (unlinks node from prev/next, nulls its links, then calls MemoryManager::Deallocate)
// sub_140992ed0: unlink node from intrusive list, lazy-init MM singleton if needed, tail-call free(mm, node, false).
#include "types/MemoryManager.h"
#include <windows.h>
#include "global_names.h"  // global names

struct Node {
    Node* next; /* src: GUESS (medium) */
    Node* prev; /* src: GUESS (medium) */
};


extern "C" void sub_140992ed0(Node*** handle /* src: GUESS (low) */) {
    Node* node = **handle;  // src: GUESS (medium)
    // unlink node from its neighbours
    node->prev->next = node->next;
    node->next->prev = node->prev;
    node->prev = nullptr;
    node->next = nullptr;
    // lazily initialise the memory manager singleton
    MemoryManager::Instance().Deallocate(node, false);
}
