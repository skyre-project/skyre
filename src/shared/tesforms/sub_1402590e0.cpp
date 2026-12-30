// name: ClearSinglyLinkedList  // src: GUESS (confidence: medium) (walks list at a1[1], invokes optional per-node callback or recursive free, nulls head; called from T)
// Clears singly linked list at a1[1]: a2(head,context) per node if a2, else recursive free + sub_1415a743c(node,0x10).
#include "types/Struct_1402589f0.h"

// Opaque_1402590e0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1402590e0_a3;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void* sub_1402590e0(Struct_1402589f0* p /* src: GUESS (medium) */, void* (*destroyFn /* src: GUESS (low) */)(void*, void*)/* src: GUESS (medium) */, Opaque_1402590e0_a3* context /* src: GUESS (low) */) {
    Struct_1402589f0* list = p;  // src: GUESS (medium)
    try {
        Struct_1402589f0* node = list->next;  // src: GUESS (medium)
        void* lastResult = 0;  // src: GUESS (low)
        if (node) {
            do {
                lastResult = &node->next;
                node = node->next;
                *(void**)lastResult = 0;
                if (destroyFn) {
                    lastResult = destroyFn(list->next, context);
                } else {
                    Struct_1402589f0* child = list->next;  // src: GUESS (medium)
                    if (child) {
                        sub_1402590e0(child, 0, 0);
                        operator_delete_sized(child, 0x10);
                    }
                }
                list->next = node;
            } while (node);
            list->item = 0;
        } else {
            list->item = 0;
        }
        return lastResult;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
