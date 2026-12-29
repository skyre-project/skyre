// QueueManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/QueueManager.h
#include "types/QueueManager.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
extern "C" void sub_140bc6440(void* self);
extern "C" void BSResource_LockFreePool_Release(void* pool, unsigned long long obj);
extern "C" void BSResource_DAP_Deallocate(void* p);
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));
extern "C" void EmptyFunction_c6900(void* p);
extern "C" void EmptyFunction_c6930(void* p);
// 140bc6930
namespace {

struct WorkNode {
    char pad00[0x0C];
    volatile long state;
    unsigned long long obj;
    WorkNode* next;
};

struct WorkQueue {
    volatile long lock;
    int pad04;
    WorkNode* head;
    WorkNode** tail;
};

struct QueueBase {
    char pad00[0x40];
    void* unk40;
    char pad48[0x18];
    WorkQueue queues8[8];
    volatile long idx8;
    int pad124;
    WorkQueue queues2[2];
    volatile long idx2;
    char pad15C[0x0C];
    char pool[0x18 * 0x400];

    __forceinline ~QueueBase() noexcept {
        sub_140bc6440(this);
    }
};

struct QueueManager_140bc6660 : QueueBase {
    __forceinline ~QueueManager_140bc6660() {
        uintptr_t remaining8 = 8;  // src: GUESS (medium) pass count over 8-way queues
        do {
            _m_prefetchw(&this->idx8);
            uint32_t slot;  // src: GUESS (medium) claimed queue index
            long expected;  // src: GUESS (medium) CAS comparand
            do {
                slot = this->idx8;
                expected = slot;
            } while (expected != _InterlockedCompareExchange(&this->idx8, (slot + 1) & 7, expected));

            WorkQueue* queue = &this->queues8[slot];  // src: GUESS (medium) queue being drained
            WorkNode* node = nullptr;  // src: GUESS (medium) last popped node
            WorkNode** headSlot = &queue->head;  // src: GUESS (medium) address of queue head pointer
            for (;;) {
                while (_InterlockedCompareExchange(&queue->lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                WorkNode* head = *headSlot;  // src: GUESS (medium) current head node
                bool gotNode;  // src: GUESS (medium) whether a node was popped
                if (head) {
                    node = head;
                    *headSlot = head->next;
                    head->next = nullptr;
                    gotNode = true;
                    if (!*headSlot) {
                        queue->tail = headSlot;
                    }
                } else {
                    gotNode = false;
                }
                queue->lock = 0;
                _mm_mfence();
                if (!gotNode) {
                    break;
                }
                unsigned long long obj = node->obj;
                node->obj = 0;
                BSResource_LockFreePool_Release(this->pool, obj);
                long state = node->state;  // src: GUESS (medium) node state word
                long prevState;  // src: GUESS (medium) previous state for CAS loop
                do {
                    prevState = state;
                    state = _InterlockedCompareExchange(&node->state, (state & 0x7FFFFFF) | 0x50000000, state);
                } while (state != prevState);
            }
        } while (--remaining8);

        WorkQueue* queues2Base = this->queues2;  // src: GUESS (medium) base of 2-way queue array
        uintptr_t remaining2 = 2;  // src: GUESS (medium) pass count over 2-way queues
        do {
            _m_prefetchw(&this->idx2);
            uint32_t slot;  // src: GUESS (medium) claimed queue index
            long expected;  // src: GUESS (medium) CAS comparand
            do {
                slot = this->idx2;
                expected = slot;
            } while (expected != _InterlockedCompareExchange(&this->idx2, (slot - 1) & 1, expected));

            WorkQueue* queue = &queues2Base[slot];  // src: GUESS (medium) queue being drained
            WorkNode* node = nullptr;  // src: GUESS (medium) last popped node
            WorkNode** headSlot = &queue->head;  // src: GUESS (medium) address of queue head pointer
            for (;;) {
                while (_InterlockedCompareExchange(&queue->lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                WorkNode* head = *headSlot;  // src: GUESS (medium) current head node
                bool gotNode;  // src: GUESS (medium) whether a node was popped
                if (head) {
                    node = head;
                    *headSlot = head->next;
                    head->next = nullptr;
                    gotNode = true;
                    if (!*headSlot) {
                        queue->tail = headSlot;
                    }
                } else {
                    gotNode = false;
                }
                queue->lock = 0;
                _mm_mfence();
                if (!gotNode) {
                    break;
                }
                unsigned long long obj = node->obj;
                node->obj = 0;
                BSResource_LockFreePool_Release(this->pool, obj);
                long state = node->state;  // src: GUESS (medium) node state word
                long prevState;  // src: GUESS (medium) previous state for CAS loop
                do {
                    prevState = state;
                    state = _InterlockedCompareExchange(&node->state, (state & 0x7FFFFFF) | 0x50000000, state);
                } while (state != prevState);
            }
        } while (--remaining2);

        CRT_EHVectorDestructorIterator(this->pool, 0x18, 0x400, EmptyFunction_c6930);
        CRT_EHVectorDestructorIterator(queues2Base, 0x18, 2, EmptyFunction_c6900);
        CRT_EHVectorDestructorIterator(this->queues8, 0x18, 8, EmptyFunction_c6900);
        BSResource_DAP_Deallocate(this->unk40);
    }
};

}

// sub_140bc6660  name: QueueManager::~QueueManager  // src: GUESS (confidence: medium) (drains 8-way and 2-way work queues, frees pool and arrays, calls base dtor)
// sub_140bc6660: destructor draining 8-way and 2-way work queues and destroying member arrays
void QueueManager::Destruct_140bc6660() {
    SKD_FN(140bc6660);
    QueueManager_140bc6660* self /* src: GUESS (medium) object being destroyed */ = (QueueManager_140bc6660*)this;
    self->QueueManager_140bc6660::~QueueManager_140bc6660();
}
