// name: NiParticleSystem::ClearNodeList  // src: GUESS (confidence: medium) (drains singly linked list, releases refcounted member at +0x10, frees 0x18-byte nodes, called from t)
#include <intrin.h>
#include "types/NiRefObject.h"

namespace {
struct Struct_140f9a0b0_node;
}

namespace {
// Struct_140f9a0b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140f9a0b0_node {
    Struct_140f9a0b0_node* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* refObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9a0b0_node) == 0x18, "Struct_140f9a0b0_node layout");
}

namespace {
// Struct_140f9a0b0_current: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9a0b0_current {
    void* next;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* refObject;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f9a0b0_current) == 0x18, "Struct_140f9a0b0_current layout");
}

namespace {
// Struct_140f9a0b0_listHead: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140f9a0b0_listHead {
    void* head;                        // 00  src: GUESS (medium)
    void* tail;                        // 08  src: GUESS (medium)
    int count;                          // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140f9a0b0_listHead) == 0x18, "Struct_140f9a0b0_listHead layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// Drains a singly linked node list (refcounted member at +0x10), frees nodes, clears head/count.
extern "C" long long sub_140f9a0b0(Struct_140f9a0b0_listHead* listHead /* src: GUESS (medium) */) {
    Struct_140f9a0b0_node* node = (Struct_140f9a0b0_node*)listHead->head;  // src: GUESS (high)
    long long lastResult = 0;  // src: GUESS (medium)
    if (node) {
        do {
            Struct_140f9a0b0_current* current = (Struct_140f9a0b0_current*)node;  // src: GUESS (high)
            node = node->next;
            NiRefObject* refObj = (NiRefObject*)current->refObject;  // src: GUESS (low)
            if (refObj) {
                current->refObject = 0;
                // Release the refcount; destroy the object when it drops to zero.
                if (_InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
                    refObj->DeleteThis();
            }
            // Free the node itself (0x18 bytes) via the allocator callee.
            lastResult = ((long long (*)(void*, int))operator_delete_sized)(current, 0x18);
        } while (node);
    }
    // Reset list head, tail/count fields after draining.
    listHead->count = 0;
    listHead->head = 0;
    listHead->tail = 0;
    return lastResult;  // src: GUESS (low)
}
