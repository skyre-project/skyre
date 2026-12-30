// name: ConsoleCommandQueue::Pop  // src: GUESS (confidence: medium) (takes the first entry of the queue of console commands under its lock)
// Pops the head node from an intrusive list at a1+8 under a recursive lock; returns its payload (+0x10) or 0.
#include "types/_nested.h"
#include "types/UIMessageQueueNode.h"
#include "types/Struct_140992b80.h"
#include "types/Struct_140992a70.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140992a70_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140992a70_next {
    unsigned char _pad_0[0x8];
    char* prev;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140992a70_next) == 0x10, "Struct_140992a70_next layout");
}

namespace {
// Struct_140992a70_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140992a70_node {
    void* next;                        // 00  src: GUESS (low)
    void* prev;                        // 08  src: GUESS (low)
    void* payload;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140992a70_node) == 0x18, "Struct_140992a70_node layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {
struct LockGuard {
    char* p;
    ~LockGuard() {
        char* v = p;
        if (v) {
            _mm_lfence();
            if (((volatile clib::BSSpinLock*)v)->owningThread == (int)GetCurrentThreadId()) {
                if (((volatile clib::BSSpinLock*)v)->lockCount == 1) {
                    ((volatile clib::BSSpinLock*)v)->owningThread = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&((clib::BSSpinLock*)v)->lockCount, 0, 1);
                    return;
                }
                _InterlockedDecrement((volatile long*)&((clib::BSSpinLock*)v)->lockCount);
            }
        }
    }
};
}

extern "C" UIMessageQueueNode* sub_140992a70(Struct_140992a70* messageQueue /* src: GUESS (medium) */) {
    LockGuard guard;  // src: GUESS (medium)
    BSAutoLock_BSSpinLock_ctor(&guard.p, messageQueue);
    Struct_140992b80* head = messageQueue->head;  // src: GUESS (medium)
    UIMessageQueueNode* payload;  // src: GUESS (medium)
    if (!head || (char*)head->next == (char*)head) {
        payload = 0;
    } else {
        Struct_140992a70_node* node = (Struct_140992a70_node*)head->next;  // src: GUESS (medium)
        payload = (UIMessageQueueNode*)node->payload;
        char* prev = (char*)node->prev;  // src: GUESS (medium)
        Struct_140992a70_next* next = (Struct_140992a70_next*)node->next;  // src: GUESS (medium)
        *(char**)prev = (char*)next;
        next->prev = prev;
        node->prev = 0;
        node->next = 0;
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(node, false);
    }
    return payload;  // src: GUESS (low)
}
