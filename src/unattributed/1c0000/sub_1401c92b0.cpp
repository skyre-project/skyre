// name: DrainListAndReleaseShared  // src: GUESS (confidence: low) (walks the node list at owner+8, runs callback or recursive teardown per node, then refcount-releases)
// Drains the singly linked list at a1+8 (optional callback or recursive teardown), then releases the shared object at a1+0.
#include "types/NiRefObject.h"
#include <intrin.h>

namespace {
// Struct_1401c92b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c92b0_node {
    unsigned char _pad_0[0x8];
    unsigned char next[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c92b0_node) == 0x10, "Struct_1401c92b0_node layout");
}

namespace {
// Struct_1401c92b0_sharedObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c92b0_sharedObj {
    unsigned char _pad_0[0x8];
    unsigned char _refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of NiRefObject)
};
static_assert(sizeof(Struct_1401c92b0_sharedObj) == 0x10, "Struct_1401c92b0_sharedObj layout");
}

namespace {
struct Struct_1401c92b0_child;
}

// Opaque_1401c92b0_callbackArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c92b0_callbackArg;

// Opaque_1401c92b0_lastResult: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c92b0_lastResult;

namespace {
// Struct_1401c92b0_child: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c92b0_child {
    void* childShared;                        // 00  src: GUESS (low)
    Struct_1401c92b0_child* next;      // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c92b0_child) == 0x10, "Struct_1401c92b0_child layout");
}

namespace {
// Struct_1401c92b0_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c92b0_owner {
    void* sharedObj;                        // 00  src: GUESS (low)
    void* head;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c92b0_owner) == 0x10, "Struct_1401c92b0_owner layout");
}

extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" void* sub_1401c92b0(Struct_1401c92b0_owner* owner, void* (*callback)(void*, void*), Opaque_1401c92b0_callbackArg* callbackArg);

extern "C" void* sub_1401c92b0(Struct_1401c92b0_owner* owner /* src: GUESS (medium) */, void* (*callback /* src: GUESS (medium) */)(void*, void*), Opaque_1401c92b0_callbackArg* callbackArg /* src: GUESS (medium) */) {
    Opaque_1401c92b0_lastResult* lastResult = 0;  // src: GUESS (medium)
    Struct_1401c92b0_node* node = (Struct_1401c92b0_node*)owner->head;  // src: GUESS (medium)
    while (node) {
        void** nextSlot = (void**)&node->next;  // src: GUESS (medium)
        node = (Struct_1401c92b0_node*)*nextSlot;
        *nextSlot = 0;
        if (callback) {
            lastResult = (Opaque_1401c92b0_lastResult*)callback(owner->head, callbackArg);
        } else {
            Struct_1401c92b0_child* child = (Struct_1401c92b0_child*)owner->head;  // src: GUESS (medium)
            if (child) {
                sub_1401c92b0((Struct_1401c92b0_owner*)child, 0, 0);
                NiRefObject* childShared = (NiRefObject*)child->childShared;  // src: GUESS (medium)
                if (childShared && _InterlockedExchangeAdd((volatile long*)&childShared->_refCount, -1) == 1)
                    childShared->DeleteThis();
                // Frees the child block (size 0x10); the callee takes arguments in this build.
                operator_delete_sized(child, 0x10);
            }
        }
        owner->head = node;
    }
    Struct_1401c92b0_sharedObj* sharedObj = (Struct_1401c92b0_sharedObj*)owner->sharedObj;  // src: GUESS (medium)
    if (sharedObj) {
        owner->sharedObj = 0;
        if (_InterlockedExchangeAdd((volatile long*)&sharedObj->_refCount, -1) == 1)
            return ((void* (*)(void*))(*(const NiRefObject_vtbl**)sharedObj)->DeleteThis)(sharedObj);
    }
    return lastResult;  // src: GUESS (low)
}
