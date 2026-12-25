// TargetObj: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TargetObj.h
#include "types/TargetObj.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
extern "C" void BSResourcePool_ReturnSlot(void* pool, unsigned long long obj);
extern "C" void BSResource_DAP_Deallocate(void* p);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" long long BSTHashMap_Clear_44f90(void* self);
extern "C" void EmptyFunction_45450(void*);
extern "C" void EmptyFunction_45480(void*);
// 140245480
namespace {

struct Node {
    uint64_t pad0;
    uint32_t pad8;
    volatile long state;
    uint64_t payload;
    Node* next;
};

struct QueueBucket {
    volatile long lock;
    uint32_t pad4;
    Node* volatile head;
    Node* volatile* tail;
};

struct BaseObj {
    char pad[0x40];
    ~BaseObj() { BSTHashMap_Clear_44f90(this); }
};

struct Member40 {
    void* p;
    ~Member40() { BSResource_DAP_Deallocate(p); }
};

struct TargetObj_1402451b0 : BaseObj {
    Member40 m40;
    char pad48[0x18];
    QueueBucket q8[8];
    volatile long idx8;
    uint32_t pad124;
    QueueBucket q2[2];
    volatile long idx2;
    uint32_t pad15C;
    uint64_t pad160;
    char pool[0x400];

    __forceinline ~TargetObj_1402451b0() {
        // 8-bucket pass: ring index advances by +1 modulo 8
        for (int64_t i = 8; i != 0; --i) {
            _m_prefetchw(&idx8);
            uint32_t cur;
            do {
                cur = idx8;
            } while (cur != (uint32_t)_InterlockedCompareExchange(&idx8, (cur + 1) & 7, cur));

            QueueBucket* b = &q8[cur];
            Node* item = nullptr;
            Node* volatile* headPtr = &b->head;
            for (;;) {
                while (_InterlockedCompareExchange(&b->lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                Node* n = *headPtr;
                bool got;
                if (n) {
                    item = n;
                    *headPtr = n->next;
                    n->next = nullptr;
                    got = true;
                    if (!*headPtr) {
                        b->tail = headPtr;
                    }
                } else {
                    got = false;
                }
                b->lock = 0;
                _mm_mfence();
                if (!got) {
                    break;
                }
                uint64_t pay = item->payload;
                item->payload = 0;
                BSResourcePool_ReturnSlot(pool, pay);
                long st = item->state;
                long prev;
                do {
                    prev = st;
                    st = _InterlockedCompareExchange(&item->state, (st & 0x7FFFFFF) | 0x50000000, st);
                } while (st != prev);
            }
        }

        // 2-bucket pass: ring index advances by -1 modulo 2
        QueueBucket* base_q2 = q2;
        for (int64_t i = 2; i != 0; --i) {
            _m_prefetchw(&idx2);
            uint32_t cur;
            do {
                cur = idx2;
            } while (cur != (uint32_t)_InterlockedCompareExchange(&idx2, (cur - 1) & 1, cur));

            QueueBucket* b = &base_q2[cur];
            Node* item = nullptr;
            Node* volatile* headPtr = &b->head;
            for (;;) {
                while (_InterlockedCompareExchange(&b->lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                Node* n = *headPtr;
                bool got;
                if (n) {
                    item = n;
                    *headPtr = n->next;
                    n->next = nullptr;
                    got = true;
                    if (!*headPtr) {
                        b->tail = headPtr;
                    }
                } else {
                    got = false;
                }
                b->lock = 0;
                _mm_mfence();
                if (!got) {
                    break;
                }
                uint64_t pay = item->payload;
                item->payload = 0;
                BSResourcePool_ReturnSlot(pool, pay);
                long st = item->state;
                long prev;
                do {
                    prev = st;
                    st = _InterlockedCompareExchange(&item->state, (st & 0x7FFFFFF) | 0x50000000, st);
                } while (st != prev);
            }
        }

        // destroy the element arrays (pool, q2, q8) before the base and member destructors run
        CRT_EHVectorDestructorIterator(pool, 0x10, 0x40, EmptyFunction_45480);
        CRT_EHVectorDestructorIterator(base_q2, 0x18, 2, EmptyFunction_45450);
        CRT_EHVectorDestructorIterator(q8, 0x18, 8, EmptyFunction_45450);
    }
};

}

// sub_1402451b0  name: TargetObj::~TargetObj  // src: GUESS (confidence: medium) (wrapper calls the destructor; body drains the q8/q2 queues, destroys pool and arrays, then runs base)
// sub_1402451b0: drains 8-bucket and 2-bucket lock-free queues, destroys member arrays and base class
void TargetObj::Destruct_1402451b0() {
    SKD_FN(1402451b0);
    TargetObj_1402451b0* self = (TargetObj_1402451b0*)this;
    self->TargetObj_1402451b0::~TargetObj_1402451b0();
}
