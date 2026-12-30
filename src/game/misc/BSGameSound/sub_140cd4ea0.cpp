// sub_140cd4ea0: drain intrusive node list at a1 (head a1[0], tail a1[1]), releasing per-node refs.
// name: ListDrain  // src: GUESS (confidence: low) (only the list shape is known)
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_140cd4ea0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140cd4ea0_unk18 {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140cd4ea0_list: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd4ea0_list {
    long long head;                    // 00  src: GUESS (medium)
    long long tail;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4ea0_list) == 0x10, "Struct_140cd4ea0_list layout");
}

namespace {
// Struct_140cd4ea0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140cd4ea0_node {
    unsigned char _pad_0[0x18];
    void* heldRef;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x10];
    long long next;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd4ea0_node) == 0x38, "Struct_140cd4ea0_node layout");
}

extern "C" unsigned long QueueNiRefObjectForDeferredRelease(void* p);  // 140eec430
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

extern "C" void sub_140cd4ea0(Struct_140cd4ea0_list* list /* src: GUESS (medium) */) {
    // list[0] = head node, list[1] = tail; nodes are unlinked one by one
    Struct_140cd4ea0_node* node = (Struct_140cd4ea0_node*)list->head;  // src: GUESS (medium)
    if (node) {
        do {
            list->head = node->next;  // advance head to next node
            long long ref = (long long)node->heldRef;  // src: GUESS (medium)
            if (ref) {
                long long tmpRef = ref;  // src: GUESS (medium)
                _InterlockedIncrement((volatile long*)&((Struct_140cd4ea0_unk18*)ref)->refCount[0]);
                QueueNiRefObjectForDeferredRelease(&tmpRef);
                long long heldRef = tmpRef;  // src: GUESS (medium)
                if (heldRef && _InterlockedExchangeAdd((volatile long*)&((NiRefObject*)heldRef)->_refCount, -1) == 1)
                    ((NiRefObject*)heldRef)->DeleteThis();
                volatile long* refObj = (volatile long*)node->heldRef;  // src: GUESS (medium)
                if (refObj) {
                    node->heldRef = 0;  // detach ref from node
                    if (_InterlockedExchangeAdd(refObj + 2, -1) == 1)
                        ((NiRefObject*)refObj)->DeleteThis();
                }
            }
            volatile long* nodeRef = (volatile long*)node->heldRef;  // src: GUESS (medium)
            if (nodeRef) {
                if (_InterlockedExchangeAdd(nodeRef + 2, -1) == 1)
                    ((NiRefObject*)nodeRef)->DeleteThis();
            }
            operator_delete_sized(node, 0x40);  // free node
            node = (Struct_140cd4ea0_node*)list->head;
        } while (node);
        list->tail = 0;  // list is empty, clear tail
    } else {
        list->tail = 0;  // list was already empty, clear tail
    }
}
