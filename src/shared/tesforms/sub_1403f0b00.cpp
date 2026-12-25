// name: FreeLinkedNodeList  // src: GUESS (confidence: low) (walks list[1] unlinking nodes, calls cb or recursively frees each with size 0x10, clears head)
// Walks a singly linked list at a1[1]: unlinks each node, then calls cb(node,arg) or recursively frees it (size 0x10).
#include "types/LinkedNodeListEntry.h"
#include <windows.h>

// Opaque_1403f0b00_cbArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403f0b00_cbArg;

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

typedef void (*cb_1403f0b00_t)(void*, void*);

extern "C" void sub_1403f0b00(LinkedNodeListEntry* list /* src: GUESS (medium) */, cb_1403f0b00_t cb /* src: GUESS (medium) */, Opaque_1403f0b00_cbArg* cbArg /* src: GUESS (low) */) {
    try {
        LinkedNodeListEntry* node = list->unk08;  // src: GUESS (medium)
        if (node) {
            do {
                // unlink the head node before handling it
                void** nextSlot = (void**)&node->unk08;  // src: GUESS (medium)
                node = (LinkedNodeListEntry*)*nextSlot;
                *nextSlot = 0;
                if (cb) {
                    cb(list->unk08, cbArg);
                } else {
                    LinkedNodeListEntry* child = list->unk08;  // src: GUESS (medium)
                    if (child) {
                        sub_1403f0b00(child, 0, 0);
                        operator_delete_sized(child, 0x10);
                    }
                }
                list->unk08 = node;
            } while (node);
            list->unk00 = 0;
        } else {
            list->unk00 = 0;
        }
    } catch (...) {
        throw;
    }
}
