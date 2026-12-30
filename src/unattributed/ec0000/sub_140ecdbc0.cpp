// name: BSTaskPool::ProcessDeferredTasks  // src: GUESS (confidence: low) (round-robin bucket cursor, spin-locked job pop, ready-check vtable slot, requeue and wake on scope e)
// sub_140ecdbc0: drain one bucket of the 8-bucket deferred-work queue. Picks the next bucket
// via the atomic round-robin cursor at +0xc8, pops nodes (each a job object: vtable, state dword
// at +8, next link at +0x10) under the bucket spin-lock; claims a node via CAS on its state,
// calls vtable slot 1 (ready?): ready nodes are collected onto a local list, others are
// recycled via slot 2. Collected nodes are re-queued to the next bucket on scope exit and the
// wake callback is invoked.
#include <intrin.h>
#include <windows.h>

namespace {
// Struct_140ecdbc0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecdbc0_self {
    unsigned char _pad_0[0x8];
    unsigned char queues[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecdbc0_self) == 0x10, "Struct_140ecdbc0_self layout");
}

namespace {
// Struct_140ecdbc0_n_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ecdbc0_n_2 {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecdbc0_n_2) == 0x18, "Struct_140ecdbc0_n_2 layout");
}

namespace {
// Struct_140ecdbc0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecdbc0_base {
    unsigned char _pad_0[0xC0];
    unsigned char queueIndex[0x8];  // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecdbc0_base) == 0xC8, "Struct_140ecdbc0_base layout");
}

namespace {
// Struct_140ecdbc0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecdbc0_slot {
    unsigned char _pad_0[0x8];
    unsigned char head[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* tail;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecdbc0_slot) == 0x18, "Struct_140ecdbc0_slot layout");
}

namespace {
// Struct_140ecdbc0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecdbc0_n {
    long unk00;  // 00
    unsigned char _pad_4[0xC];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecdbc0_n) == 0x18, "Struct_140ecdbc0_n layout");
}

namespace {
// Struct_140ecdbc0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ecdbc0_node {
    long unk00;  // 00
    unsigned char _pad_4[0x4];
    unsigned int state;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ecdbc0_node) == 0x18, "Struct_140ecdbc0_node layout");
}

extern "C" void (*PTR_FUN_142079500)();
extern "C" void BSResource_EntryQueue_PushList(void* slot, long long head, unsigned long long tail);  // 140ecde40

namespace {
struct Requeue {
    char* owner;
    long long head;
    long long* tail;
    unsigned idx;
    unsigned count;
    Requeue(char* o /* src: GUESS (high) */) : owner(o), head(0), tail(&head), idx(0), count(0) {}
    ~Requeue() {
        if (count) {
            BSResource_EntryQueue_PushList(owner + 8 + (((idx + 1) & 7) * 0x18), head, (unsigned long long)tail);
            PTR_FUN_142079500();
        }
    }
};
typedef bool (*Fn1)(void*);
typedef void (*Fn2)(void*);
}

extern "C" void sub_140ecdbc0(Struct_140ecdbc0_self* self) {
    Requeue rq(((char*)self));  // src: GUESS (medium) re-queue collector
    unsigned cur;  // src: GUESS (medium) bucket index taken from the round-robin cursor
    unsigned long prev;  // src: GUESS (medium) value returned by the CAS on the cursor
    Struct_140ecdbc0_base* base = (Struct_140ecdbc0_base*)&self->queues;  // src: GUESS (high) bucket array base
    _m_prefetchw(&base->queueIndex);
    do {
        cur = *(volatile unsigned int*)&base->queueIndex;
        prev = _InterlockedCompareExchange((volatile long*)&base->queueIndex, (cur + 1) & 7, cur);
    } while (prev != cur);

    unsigned long long k = 3ull * cur;  // src: GUESS (low) bucket stride offset
    Struct_140ecdbc0_slot* slot = (Struct_140ecdbc0_slot*)(&((unsigned long long*)base)[k]);  // src: GUESS (medium) selected bucket
    volatile long* lock = (volatile long*)slot;  // src: GUESS (high) spin-lock word at bucket start
    long long* head = (long long*)&slot->head;  // src: GUESS (high) list head after the lock
    if (*head) {
        volatile Struct_140ecdbc0_node* node = 0;  // src: GUESS (medium) job currently being processed
        while (true) {
            while (_InterlockedCompareExchange(lock, 1, 0))
                Sleep(0);
            _mm_mfence();
            bool got;  // src: GUESS (high) whether a node was popped
            volatile Struct_140ecdbc0_n* n = (Struct_140ecdbc0_n*)*head;  // src: GUESS (medium) candidate node popped from head
            if (n) {
                node = (Struct_140ecdbc0_node*)&n->unk00;
                *head = ((Struct_140ecdbc0_n_2*)n)->next;
                ((Struct_140ecdbc0_n_2*)n)->next = 0;
                got = true;
                if (!*head)
                    slot->tail = head;
            } else {
                got = false;
            }
            *lock = 0;
            _mm_mfence();
            if (!got)
                break;
            long st = _InterlockedCompareExchange((volatile long*)&node->state, 1, 0);  // src: GUESS (medium) prior state from claim CAS
            if (st) {
                if (st == 2) {
                    (*(Fn2*)(*(char***)node + 2))((void*)node);
                    _mm_mfence();
                }
                rq.idx = cur;
            } else {
                if ((*(Fn1*)(*(char***)node + 1))((void*)node)) {
                    *(volatile long**)rq.tail = &node->unk00;
                    rq.tail = (long long*)&node->next;
                    ++rq.count;
                    _mm_mfence();
                    *(unsigned*)&node->state = 0;
                } else {
                    _mm_mfence();
                    *(unsigned*)&node->state = 0;
                    (*(Fn2*)(*(char***)node + 2))((void*)node);
                }
                rq.idx = cur;
            }
        }
    }
}
