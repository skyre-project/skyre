// name: UIMessageQueue::Clear  // src: GUESS (confidence: low) (locks a1, drains a1+8 list of items freed via sub_1415a743c, then tail-calls a1+8 helper)
// Lock-guarded loop over a1's list: releases recursive locks, drops refs, then tail-calls sub_140992cc0(a1+8).
#include "types/NiRefObject.h"
#include "polymorphic_object.h"
#include "types/Struct_140992b80.h"
#include "types/Struct_140992a70.h"
#include "types/UIMessageQueueNode.h"
#include "types/Struct_1409928f0.h"
#include <windows.h>
#include <intrin.h>
struct UIMessageQueueNode;

namespace {
// Struct_140992b80_holder: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140992b80_holder {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140992b80_holder) == 0x30, "Struct_140992b80_holder layout");
}

namespace {
// Struct_140992b80_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140992b80_unk20 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140992b80_unk20) == 0x10, "Struct_140992b80_unk20 layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" UIMessageQueueNode* ConsoleCommandQueue_Pop(void* p);  // 140992a70
extern "C" __int64 FreeCircularListNodes(void* p);  // 140992cc0

namespace {
struct LockRef {
    volatile long owner;
    volatile long count;
};

__forceinline void Release(LockRef* l /* src: GUESS (high) lock being released */) {
    if (!l) return;
    _mm_lfence();
    if (l->owner == (long)GetCurrentThreadId()) {
        if (l->count == 1) {
            l->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l->count, 0, 1);
        } else {
            _InterlockedDecrement(&l->count);
        }
    }
}

struct Rel {
    LockRef* l;
    ~Rel() { Release(l); }
};
}

extern "C" __int64 sub_140992b80(Struct_140992a70* messageQueue /* src: GUESS (low) lock object */) {
    __int64 outerGuard;  // src: GUESS (medium) guard for the outer lock
    __int64 innerGuard;  // src: GUESS (medium) guard for each iteration
    BSAutoLock_BSSpinLock_ctor(&outerGuard, messageQueue);
    {
        Rel g = {(LockRef*)outerGuard};  // src: GUESS (medium) scope guard releasing the outer lock
        while (1) {
            BSAutoLock_BSSpinLock_ctor(&innerGuard, messageQueue);
            Struct_140992b80* head = messageQueue->head;  // src: GUESS (medium) list head at +8
            bool listEmpty = !head || head->next == (void*)head;  // src: GUESS (medium) head self-linked means empty
            Release((LockRef*)innerGuard);
            if (listEmpty)
                break;
            UIMessageQueueNode* item = ConsoleCommandQueue_Pop(messageQueue);  // src: GUESS (medium) node returned by sub_140992a70
            if (item) {
                Struct_1409928f0* holder = item->next;  // src: GUESS (low) refcounted holder at +8
                if (holder) {
                    volatile long* refCount = (volatile long*)((Struct_140992b80_holder*)holder)->refCount;  // src: GUESS (medium) refcount at +0x28
                    // Last reference drops: call the release slot at +0x20 + 8.
                    if (((_InterlockedExchangeAdd(refCount, -1) - 1) & 0x3FF) == 0)
                        ((NiRefObject*)&holder->handleRefCounted)->DeleteThis();
                }
                void* owned = item->payload;  // src: GUESS (low) object owned by item
                if (owned)
                    ((PolymorphicObject*)owned)->DeletingDtor(1);
                operator_delete_sized(item, 0x18);
            }
        }
    }
    return FreeCircularListNodes(&messageQueue->head);
}
