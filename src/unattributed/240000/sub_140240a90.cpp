// name: BSSimpleList::AddTail  // src: GUESS (confidence: high) (walks to the last node and adds the item there, or fills the empty list's first node)
// sub_140240a90 -- append *val to a singly-linked list (value at +0, next at +8): walk to the tail; if the tail slot is
// empty store the value, else make a new node (via cb(val,arg) when given, else a 0x10-byte allocation).
#include "types/InventoryExtraDataListNode.h"
#include "types/MemoryManager.h"
#include "skd_ints.h"

// Opaque_140240a90_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140240a90_ctx;

#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
namespace {
struct Node {
    long long v;
    Node* next;
    Node(long long x) : v(x), next(0) {}
    static void* operator new(unsigned long long) {
        return MemoryManager::Instance().Allocate(0x10, 0, 0);
    }
};
}
extern "C" void sub_140240a90(InventoryExtraDataListNode* list /* src: GUESS (medium) */, s64* src /* src: GUESS (medium) */, long long (*makeNode /* src: GUESS (medium) */)(long long, void*), Opaque_140240a90_ctx* ctx /* src: GUESS (low) */) {
    long long value = *src;  // src: GUESS (high)
    if (value != 0) {
        InventoryExtraDataListNode* walk = list->next;  // src: GUESS (medium)
        while (walk != 0) {
            list = walk;
            walk = walk->next;
        }
        if (list->item != nullptr) {
            if (makeNode != 0) {
                *(long long*)&list->next = makeNode(value, ctx);
                return;
            }
            Node* node = new Node(*src);  // src: GUESS (medium)
            *(long long*)&list->next = (long long)node;
            return;
        }
        *(long long*)&list->item = value;
    }
}
