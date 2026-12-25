// name: DestroyNodeChain  // src: GUESS (confidence: medium) (recursively frees linked next-node chain, then releases refcounted ptr via reset and destructor)
// Destroys a linked node chain and releases the refcounted object at +0.
#include "types/NiRefObject.h"
#include <intrin.h>
#include <stdint.h>

extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
extern "C" void sub_1401ae6e0(void* self);

namespace {
struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline ~SmartPtr() {
        RefObj* c = p;
        if (c) {
            if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
    __forceinline void reset() {
        RefObj* c = p;
        if (c) {
            p = nullptr;
            if (_InterlockedExchangeAdd(&c->refCount, -1) == 1) {
                ((NiRefObject*)c)->DeleteThis();
            }
        }
    }
};

struct Node {
    SmartPtr ptr;
    Node* next;
    static void operator delete(void* p, size_t) noexcept {
        operator_delete_sized((__int64)p);
    }
};
}

extern "C" void sub_1401ae6e0(void* self) {
    Node* node = (Node*)self;  // src: GUESS (medium)
    try {
        for (Node* head = node->next; head; node->next = head) {  // src: GUESS (low) head of detached chain
            Node* following = head->next;  // src: GUESS (low) saved before unlinking
            head->next = nullptr;
            Node* child = node->next;  // src: GUESS (medium) next node to destroy
            if (child) {
                sub_1401ae6e0(child);
                Node::operator delete(child, sizeof(Node));
            }
            head = following;
        }
        node->ptr.reset();
        node->ptr.~SmartPtr();
    } catch (...) {
        throw;
    }
}
