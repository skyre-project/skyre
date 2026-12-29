// JobManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/JobManager.h
#include "types/JobManager.h"
#include <windows.h>
#include <intrin.h>
extern "C" long long BSResource_EntryDB_Clear(void* container, void* a2, char releaseTable);  // 1404297f0
extern "C" long long BSResource_ClearEntryArray_2a470(void* a1);  // 14042a470
extern "C" long long ModelDatabase_FreeLoadRequest(void* slotBase, void* payload);  // 14042c840
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_2b050(void*);  // 14042b050
extern "C" void EmptyFunction_2b220(void*);  // 14042b220
// 14042b220
namespace {

struct QueueNode {
    char pad0[0xC];
    volatile long state;
    unsigned long long payload;
    QueueNode* next;
};

struct QueueSlot {
    volatile long lock;
    int pad4;
    QueueNode* volatile head;
    QueueNode* volatile* tail;
};

struct Member08 {
    char data[0x38];
    __forceinline ~Member08() {
        char dummy;
        BSResource_EntryDB_Clear(data, &dummy, 0);
        BSResource_ClearEntryArray_2a470(data);
    }
};

struct Member40 {
    void* ptr;
    char pad[0x18];
    __forceinline ~Member40() {
        BSResource_DAP_Deallocate(ptr);
    }
};

struct JobManager_14042ab00 {
    void* vftable;
    Member08 m08;
    Member40 m40;
    QueueSlot q1[8];
    volatile long idx1;
    int pad124;
    QueueSlot q2[2];
    volatile long idx2;
    int pad15C;
    unsigned long long unk160;
    char pool[0x200 * 0x10];

    __forceinline ~JobManager_14042ab00() {
        long long c1 = 8;
        do {
            _m_prefetchw(&idx1);
            unsigned int cur;
            do {
                cur = idx1;
            } while ((long)cur != _InterlockedCompareExchange(&idx1, (cur + 1) & 7, cur));

            QueueSlot* slot = &q1[cur];
            QueueNode* node = nullptr;
            QueueNode* volatile* headPtr = &slot->head;
            for (;;) {
                while (_InterlockedCompareExchange(&slot->lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                QueueNode* h = *headPtr;
                bool popped;
                if (h) {
                    node = h;
                    *headPtr = h->next;
                    h->next = nullptr;
                    popped = true;
                    if (!*headPtr) {
                        slot->tail = headPtr;
                    }
                } else {
                    popped = false;
                }
                slot->lock = 0;
                _mm_mfence();
                if (!popped)
                    break;
                unsigned long long p = node->payload;
                node->payload = 0;
                ModelDatabase_FreeLoadRequest(pool, (void*)p);
                long st = node->state;
                long prev;
                do {
                    prev = st;
                    st = _InterlockedCompareExchange(&node->state, (st & 0x7FFFFFF) | 0x50000000, st);
                } while (st != prev);
            }
            --c1;
        } while (c1);

        long long c2 = 2;
        do {
            _m_prefetchw(&idx2);
            unsigned int cur;
            do {
                cur = idx2;
            } while ((long)cur != _InterlockedCompareExchange(&idx2, (cur - 1) & 1, cur));

            QueueSlot* slot = &q2[cur];
            QueueNode* node = nullptr;
            QueueNode* volatile* headPtr = &slot->head;
            for (;;) {
                while (_InterlockedCompareExchange(&slot->lock, 1, 0) != 0) {
                    Sleep(0);
                }
                _mm_mfence();
                QueueNode* h = *headPtr;
                bool popped;
                if (h) {
                    node = h;
                    *headPtr = h->next;
                    h->next = nullptr;
                    popped = true;
                    if (!*headPtr) {
                        slot->tail = headPtr;
                    }
                } else {
                    popped = false;
                }
                slot->lock = 0;
                _mm_mfence();
                if (!popped)
                    break;
                unsigned long long p = node->payload;
                node->payload = 0;
                ModelDatabase_FreeLoadRequest(pool, (void*)p);
                long st = node->state;
                long prev;
                do {
                    prev = st;
                    st = _InterlockedCompareExchange(&node->state, (st & 0x7FFFFFF) | 0x50000000, st);
                } while (st != prev);
            }
            --c2;
        } while (c2);

        CRT_EHVectorDestructorIterator(pool, 0x10, 0x200, EmptyFunction_2b220);
        CRT_EHVectorDestructorIterator(q2, 0x18, 2, EmptyFunction_2b050);
        CRT_EHVectorDestructorIterator(q1, 0x18, 8, EmptyFunction_2b050);
    }
};

}

// sub_14042ab00  name: JobManager::~JobManager  // src: GUESS (confidence: high) (wrapper calls ~JobManager; body drains 8+2 queues, then frees pool and member arrays)
// locals: src: GUESS (confidence: medium) (named from their use)
// Destructor for a multi-queue job manager, draining 8+2 lock-free queues and destroying member sub-objects.
void JobManager::Destruct_14042ab00() {
    SKD_FN(14042ab00);
    JobManager_14042ab00* owner = (JobManager_14042ab00*)this;
    owner->JobManager_14042ab00::~JobManager_14042ab00();
}
