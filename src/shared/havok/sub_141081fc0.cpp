// name: UnlinkAndFreeListNode  // src: GUESS (confidence: medium) (unlinks node from doubly linked list, drops refcount on owner, frees via MemoryManager::Deallocate, )
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

// Opaque_141081fc0_mm: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141081fc0_mm;

extern "C" MemoryManager DAT_14369a810;
extern "C" char DAT_14369ac98[];

namespace {
struct LNode {
    LNode* next;
    LNode* prev;
    volatile int* rc;
};
}

// Unlinks *nodePtr from its list, releases its refcounted owner, frees it via MM; returns outNext with *outNext = old next.
extern "C" void** sub_141081fc0(Opaque_141081fc0_mm* mm /* src: GUESS (high) */, void** outNext /* src: GUESS (high) */, LNode** nodePtr /* src: GUESS (high) */) {
    LNode* node = *nodePtr;  // src: GUESS (medium)
    LNode* nextNode = node->next;  // src: GUESS (medium)
    node->prev->next = nextNode;
    node->next->prev = node->prev;
    node->prev = 0;
    node->next = 0;
    volatile int* rc = node->rc;
    // Drop one reference on the owner; destroy it when the count hits zero.
    if (rc && _InterlockedExchangeAdd((long*)(rc + 2), -1) == 1)
        ((NiRefObject*)rc)->DeleteThis();
    if (*(volatile int*)MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit((volatile int*)MemoryManager_Instance_uiinitFence);
    MemoryManager_Instance_cbuffer.Deallocate(node, false);
    *outNext = nextNode;
    return outNext;  // src: GUESS (low)
}
