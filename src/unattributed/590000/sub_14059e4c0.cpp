// name: BSLockFreeQueue::Pop  // src: GUESS (confidence: low) (hazard-pointer CAS dequeue on queue head, spin lock at owner+0x34, returns bool plus out value)
// sub_14059e4c0: lock-free hazard-pointer queue pop (guarded)
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_14059e4c0_owner: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of SynchronizedQueue, field names from there)
struct Struct_14059e4c0_owner {
    unsigned char _pad_0[0x34];
    unsigned int queueLock;  // 34
};
static_assert(sizeof(Struct_14059e4c0_owner) == 0x38, "Struct_14059e4c0_owner layout");
}

namespace {
// Struct_14059e4c0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059e4c0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14059e4c0_vtbl) == 0x20, "Struct_14059e4c0_vtbl layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void* SynchronizedQueue_GetThreadInterface_9e280(void* owner /* src: GUESS (low) */);  // 14059e280
extern "C" unsigned int SynchronizedQueue_ReclaimRetiredNodes(void* self);  // 14059ee10

namespace {
struct Node {
    Node* next;
    uint64_t val;
};

struct Queue {
    Struct_14059e4c0_vtbl* vtbl;
    Node* volatile head;
    Node* volatile tail;
    unsigned threshold;
};

struct ThreadRecord {
    Queue* q;
    Node** hp0;
    Node** hp1;
    unsigned retiredCount;
    unsigned pad1C;
    Node* retiredList;
};

struct SpinLock {
    volatile unsigned long threadId;
    volatile long count;
};

struct LockGuard {
    SpinLock* lock;
    __forceinline LockGuard(volatile unsigned long* l) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard() {
        SpinLock* b = lock;
        if (b) {
            _mm_lfence();
            if (b->threadId == GetCurrentThreadId()) {
                if (b->count == 1) {
                    b->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange(&b->count, 0, 1);
                } else {
                    _InterlockedDecrement(&b->count);
                }
            }
        }
    }
};
}  // namespace

// owner holds the queue's spin lock at +0x34 and the thread record lookup
extern "C" bool sub_14059e4c0(Struct_14059e4c0_owner* owner /* src: GUESS (medium) */, u64* outVal /* src: GUESS (high) */) {
    LockGuard guard((volatile unsigned long*)&owner->queueLock);  // src: GUESS (medium)
    ThreadRecord* rec = (ThreadRecord*)SynchronizedQueue_GetThreadInterface_9e280(owner);  // src: GUESS (medium)
    unsigned spins = 0;  // src: GUESS (medium)
    Node* volatile head = nullptr;  // src: GUESS (medium)
    Node* volatile next;  // src: GUESS (medium)

    _mm_lfence();
    for (;;) {
        head = rec->q->head;
        *rec->hp0 = head;
        if (head == rec->q->head) {
            Node* tail = rec->q->tail;  // src: GUESS (medium)
            next = head->next;
            *rec->hp1 = next;
            if (head == rec->q->head) {
                if (!next || head == tail) {
                    *rec->hp0 = nullptr;
                    *outVal = 0;
                    return false;
                }
                *outVal = head->val;
                head->val = 0;
                _mm_sfence();
                bool ok = _InterlockedCompareExchange64(  // src: GUESS (medium)
                              (volatile long long*)&rec->q->head,
                              (long long)next,
                              (long long)head) == (long long)head;
                _mm_mfence();
                if (ok)
                    break;
            }
        }
        // back off: yield for the first 10000 retries, then sleep 1ms
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

    (*(void (**)(Queue*))(rec->q->vtbl)->unk18)(rec->q);
    *rec->hp0 = nullptr;
    *rec->hp1 = nullptr;
    Node* retiredNode /* src: GUESS (medium) */ = head;
    retiredNode->val = 0;
    retiredNode->val = (uint64_t)rec->retiredList;
    rec->retiredList = retiredNode;
    ++rec->retiredCount;
    if (rec->retiredCount == rec->q->threshold)
        SynchronizedQueue_ReclaimRetiredNodes(rec);
    return true;
}
