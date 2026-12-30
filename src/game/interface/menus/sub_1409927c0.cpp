// name: BSCircularList::PushBack  // src: GUESS (confidence: medium) (spinlock at list+0, circular list head at +8, appends node holding value, releases guard before retu)
// sub_1409927c0: lock-guarded circular-list push (head at a1+0x8, nodes {next,prev,val}); returns guard-release status
#include "types/Struct_140992640.h"
#include "types/Struct_140992a70.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409927c0_head: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_1409927c0_head {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
}
struct MemoryManager;

namespace {
// Struct_1409927c0_guardPtr: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409927c0_guardPtr {
    int ownerThread;                          // 00  src: GUESS (medium)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409927c0_guardPtr) == 0x8, "Struct_1409927c0_guardPtr layout");
}

namespace {
// Struct_1409927c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409927c0_node {
    void* next;                        // 00  src: GUESS (medium)
    void* prev;                        // 08  src: GUESS (medium)
    void* item;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409927c0_node) == 0x18, "Struct_1409927c0_node layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" int sub_1409927c0(Struct_140992a70* list /* src: GUESS (medium) */, Struct_140992640* value /* src: GUESS (medium) */) {
    Struct_1409927c0_guardPtr* guard;  // src: GUESS (medium) (BSAutoLock object, lock is list+0)
    BSAutoLock_BSSpinLock_ctor(&guard, list);
    Struct_1409927c0_node* node;  // src: GUESS (medium) (newly allocated list node)
    void** head = (void**)&list->unk08;  // src: GUESS (high) (list head at +0x8 per header comment)
    int status;  // src: GUESS (medium) (return value)
    if (*head) goto L6;
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (Struct_1409927c0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    *head = node;
    if (!node) goto done;
    node->next = node;
    ((Struct_1409927c0_head*)(*head))->prev = *head;
    node = (Struct_1409927c0_node*)*head;
    if (!node) goto done;
L6:
    if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    node = (Struct_1409927c0_node*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x18, 0, 0);
    if (node) {
        node->item = value;
        node->next = *head;
        node->prev = ((Struct_1409927c0_head*)(*head))->prev;
        *(void**)(((void**)*head)[1]) = node;
        ((Struct_1409927c0_head*)(*head))->prev = node;
    }
done:
    status = (int)(intptr_t)node;
    Struct_1409927c0_guardPtr* guardPtr = guard;  // src: GUESS (medium) (copy of guard for release)
    // release the lock held by the guard (recursive count at +4, owner thread at +0)
    if (guardPtr) {
        _mm_lfence();
        status = GetCurrentThreadId();
        if (*(volatile int*)&guardPtr->ownerThread == status) {
            if (*(volatile int*)&guardPtr->lockCount == 1) {
                guardPtr->ownerThread = 0;
                _mm_mfence();
                status = _InterlockedCompareExchange((volatile long*)&guardPtr->lockCount, 0, 1);
            } else {
                _InterlockedDecrement((volatile long*)&guardPtr->lockCount);
            }
        }
    }
    return status;  // src: GUESS (low)
}
