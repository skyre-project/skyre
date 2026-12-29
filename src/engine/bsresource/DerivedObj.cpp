// DerivedObj: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/DerivedObj.h
#include "types/DerivedObj.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
extern "C" long long sub_14050d3d0(void* self);
extern "C" long long BSResource_EntryDB_BGSBttDB_DBTraits_FreeLoadRequest(void* arenaBase, unsigned long long blockAddr);  // 14050e210
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_0d890(void*);  // 14050d890
extern "C" void EmptyFunction_0d8f0(void*);  // 14050d8f0
// 14050d8f0
namespace {

struct QueueNode {
    uint32_t pad0[3];
    volatile long state;
    uint64_t payload;
    QueueNode* next;
};

struct QueueBucket {
    volatile long lock;
    uint32_t pad4;
    QueueNode* head;
    QueueNode** tail;
};

struct QueueGroup8 {
    QueueBucket buckets[8];
    volatile long cursor;
    uint32_t pad124;
};

struct QueueGroup2 {
    QueueBucket buckets[2];
    volatile long cursor;
    uint32_t pad34;
    uint64_t pad38;
};

struct BaseObj {
    char pad0[0x40];
    void* field40;
    char pad48[0x18];
    QueueGroup8 group8;
    QueueGroup2 group2;
    char pool[0x18 * 0x400];

    __forceinline ~BaseObj() {
        sub_14050d3d0(this);
    }
};

struct DerivedObj_14050d5f0 : BaseObj {
    __forceinline ~DerivedObj_14050d5f0() {
        uint64_t count1 = 8;
        do {
            _m_prefetchw(&group8.cursor);
            uint32_t idx;
            long cur;
            do {
                idx = group8.cursor;
                cur = idx;
            } while (cur != _InterlockedCompareExchange(&group8.cursor, (idx + 1) & 7, cur));

            QueueBucket* bucket = &group8.buckets[idx];
            QueueNode* node = nullptr;
            QueueNode** headPtr = &bucket->head;
            for (;;) {
                while (_InterlockedCompareExchange(&bucket->lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                QueueNode* first = *headPtr;
                bool popped;
                if (first) {
                    node = first;
                    *headPtr = first->next;
                    first->next = nullptr;
                    popped = true;
                    if (!*headPtr) {
                        bucket->tail = headPtr;
                    }
                } else {
                    popped = false;
                }
                bucket->lock = 0;
                _mm_mfence();
                if (!popped) {
                    break;
                }
                uint64_t p = node->payload;
                node->payload = 0;
                BSResource_EntryDB_BGSBttDB_DBTraits_FreeLoadRequest(pool, p);
                long st = node->state;
                long prev;
                do {
                    prev = st;
                    st = _InterlockedCompareExchange(&node->state, (st & 0x7FFFFFF) | 0x50000000, st);
                } while (st != prev);
            }
            --count1;
        } while (count1);

        QueueGroup2* g2 = &group2;
        uint64_t count2 = 2;
        do {
            _m_prefetchw(&g2->cursor);
            uint32_t idx;
            long cur;
            do {
                idx = g2->cursor;
                cur = idx;
            } while (cur != _InterlockedCompareExchange(&g2->cursor, (idx - 1) & 1, cur));

            QueueBucket* bucket = &g2->buckets[idx];
            QueueNode* node = nullptr;
            QueueNode** headPtr = &bucket->head;
            for (;;) {
                while (_InterlockedCompareExchange(&bucket->lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                QueueNode* first = *headPtr;
                bool popped;
                if (first) {
                    node = first;
                    *headPtr = first->next;
                    first->next = nullptr;
                    popped = true;
                    if (!*headPtr) {
                        bucket->tail = headPtr;
                    }
                } else {
                    popped = false;
                }
                bucket->lock = 0;
                _mm_mfence();
                if (!popped) {
                    break;
                }
                uint64_t p = node->payload;
                node->payload = 0;
                BSResource_EntryDB_BGSBttDB_DBTraits_FreeLoadRequest(pool, p);
                long st = node->state;
                long prev;
                do {
                    prev = st;
                    st = _InterlockedCompareExchange(&node->state, (st & 0x7FFFFFF) | 0x50000000, st);
                } while (st != prev);
            }
            --count2;
        } while (count2);

        CRT_EHVectorDestructorIterator(pool, 0x18, 0x400, EmptyFunction_0d8f0);
        CRT_EHVectorDestructorIterator(g2, 0x18, 2, EmptyFunction_0d890);
        CRT_EHVectorDestructorIterator(&group8, 0x18, 8, EmptyFunction_0d890);
        BSResource_DAP_Deallocate(field40);
    }
};

}

// sub_14050d5f0  name: DerivedObj::~DerivedObj  // src: GUESS (confidence: medium) (drains striped queues, frees member arrays, then chains to base dtor sub_14050d3d0)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_14050d5f0: drains lock-striped queues, destroys member arrays, and chains to base dtor sub_14050d3d0.
void DerivedObj::Destruct_14050d5f0() {
    SKD_FN(14050d5f0);
    DerivedObj_14050d5f0* selfPtr = (DerivedObj_14050d5f0*)this;
    selfPtr->DerivedObj_14050d5f0::~DerivedObj_14050d5f0();
}
