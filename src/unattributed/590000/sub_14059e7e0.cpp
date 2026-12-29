// name: LockFreeQueue::Push  // src: GUESS (confidence: medium) (enqueues a node via CAS on tail, hazard pointers, copies payload value, spin-lock guard at self+0x34)
// sub_14059e7e0: lock-free hazard-pointer queue push
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_14059e7e0_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of SynchronizedQueue, field names from there)
struct Struct_14059e7e0_self {
    unsigned char _pad_0[0x34];
    unsigned int queueLock;  // 34
};
static_assert(sizeof(Struct_14059e7e0_self) == 0x38, "Struct_14059e7e0_self layout");
}

namespace {
// Struct_14059e7e0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14059e7e0_vtbl {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x8];  // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14059e7e0_vtbl) == 0x18, "Struct_14059e7e0_vtbl layout");
}

extern "C" void* BSAutoLock_BSSpinLock_ctor(void* guard, void* lock);  // 140199fa0
extern "C" void* SynchronizedQueue_GetThreadInterface_9e280(void* a1);  // 14059e280
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250

extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Node {
    Node* volatile next;
    uint64_t val;

    __forceinline Node() : next(nullptr), val(0) {}

    static void* operator new(size_t s /* src: GUESS (medium) */) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, s, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};

struct Queue {
    Struct_14059e7e0_vtbl* vtbl;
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
    __forceinline LockGuard(volatile unsigned long* l /* src: GUESS (low) */) {
        BSAutoLock_BSSpinLock_ctor(&lock, (void*)l);
    }
    __forceinline ~LockGuard() {
        SpinLock* b = lock;  // src: GUESS (low)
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

extern "C" void sub_14059e7e0(Struct_14059e7e0_self* self /* src: GUESS (medium) */, u64* payload /* src: GUESS (medium) */) {
    LockGuard guard((volatile unsigned long*)&self->queueLock);  // src: GUESS (medium)
    ThreadRecord* rec = (ThreadRecord*)SynchronizedQueue_GetThreadInterface_9e280(self);  // src: GUESS (medium)

    // Tag the TLS slot while pushing so the allocator can see this path.
    unsigned* tagSlot = &core1_tlsAllocTag;  // src: GUESS (medium)
    unsigned oldTag = *tagSlot;  // src: GUESS (medium)
    *tagSlot = 4;

    unsigned spins = 0;  // src: GUESS (high)
    Node* volatile tail = nullptr;  // src: GUESS (high)
    Node* node = new Node();  // src: GUESS (high)
    *rec->hp0 = node;
    node->val = 0;

    _mm_lfence();
    for (;;) {
        tail = rec->q->tail;
        *rec->hp1 = tail;
        if (tail == rec->q->tail) {
            Node* next = tail->next;  // src: GUESS (medium)
            if (tail == rec->q->tail && !next) {
                bool ok = _InterlockedCompareExchange64(
                              (volatile long long*)&tail->next,
                              (long long)node,
                              0) == 0;  // src: GUESS (medium)
                _mm_mfence();
                if (ok)
                    break;
            }
        }
        if (spins < 10000) {
            ++spins;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }

    tail->val = *payload;
    _mm_sfence();
    (*(void (**)(Queue*))(rec->q->vtbl)->unk10)(rec->q);
    _InterlockedCompareExchange64(
        (volatile long long*)&rec->q->tail,
        (long long)node,
        (long long)tail);
    _mm_mfence();
    *rec->hp0 = nullptr;
    *rec->hp1 = nullptr;
    *tagSlot = oldTag;
}
