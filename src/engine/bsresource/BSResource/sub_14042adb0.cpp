// name: BSResource::DestroyFullObj  // src: GUESS (confidence: low) (thin wrapper that explicitly calls FullObj::~FullObj on its argument; the class name is unknown)
// sub_14042adb0: drains 8-slot and 2-slot lock-free queues and destroys member arrays and base subobject
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

extern "C" long long BSResource_EntryDB_Clear_2a780(void* self);  // 14042a780
extern "C" void BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FreeLoadRequest(void* base, unsigned long long item);  // 14042c8e0
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void dtor_14042b060(void*);
extern "C" void dtor_14042b230(void*);

namespace {

struct QueueNode {
    uint64_t pad0;
    uint32_t pad8;
    volatile long state;
    uint64_t item;
    QueueNode* next;
};

struct QueueSlot {
    volatile long lock;
    uint32_t pad4;
    QueueNode* volatile head;
    QueueNode* volatile* tail;
    ~QueueSlot() { dtor_14042b060(this); }
};

struct PoolItem {
    uint64_t a;
    uint64_t b;
    ~PoolItem() { dtor_14042b230(this); }
};

struct BaseObj {
    char pad0[0x40];
    ~BaseObj() { BSResource_EntryDB_Clear_2a780(this); }
};

struct HandleMember {
    void* h;
    ~HandleMember() { BSResource_DAP_Deallocate(h); }
};

struct FullObj : BaseObj {
    HandleMember hnd;
    char pad48[0x18];
    QueueSlot q8[8];
    volatile long idx8;
    uint32_t pad124;
    QueueSlot q2[2];
    volatile long idx2;
    uint32_t pad15c;
    uint64_t pad160;
    PoolItem pool[0x200];

    __forceinline ~FullObj() {
        for (int64_t i = 8; i != 0; --i) {
            _m_prefetchw(&idx8);
            uint32_t cur;
            do {
                cur = idx8;
            } while (cur != (uint32_t)_InterlockedCompareExchange(&idx8, (cur + 1) & 7, cur));

            QueueSlot& slot = q8[cur];
            QueueNode* node = nullptr;
            QueueNode* volatile* pHead = &slot.head;
            while (true) {
                while (_InterlockedCompareExchange(&slot.lock, 1, 0) != 0)
                    Sleep(0);
                _mm_mfence();
                QueueNode* h = *pHead;
                bool got;
                if (h) {
                    node = h;
                    *pHead = h->next;
                    h->next = nullptr;
                    got = true;
                    if (!*pHead)
                        slot.tail = pHead;
                } else {
                    got = false;
                }
                slot.lock = 0;
                _mm_mfence();
                if (!got)
                    break;
                uint64_t it = node->item;
                node->item = 0;
                BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FreeLoadRequest(pool, it);
                long st = node->state;
                long prev;
                do {
                    prev = st;
                    st = _InterlockedCompareExchange(&node->state, (st & 0x7FFFFFF) | 0x50000000, st);
                } while (st != prev);
            }
        }

        for (int64_t i = 2; i != 0; --i) {
            _m_prefetchw(&idx2);
            uint32_t cur;
            do {
                cur = idx2;
            } while (cur != (uint32_t)_InterlockedCompareExchange(&idx2, (cur - 1) & 1, cur));

            QueueSlot& slot = q2[cur];
            QueueNode* node = nullptr;
            QueueNode* volatile* pHead = &slot.head;
            while (true) {
                while (_InterlockedCompareExchange(&slot.lock, 1, 0) != 0)
                    Sleep(0);
                _mm_mfence();
                QueueNode* h = *pHead;
                bool got;
                if (h) {
                    node = h;
                    *pHead = h->next;
                    h->next = nullptr;
                    got = true;
                    if (!*pHead)
                        slot.tail = pHead;
                } else {
                    got = false;
                }
                slot.lock = 0;
                _mm_mfence();
                if (!got)
                    break;
                uint64_t it = node->item;
                node->item = 0;
                BSResource_EntryDB_BSFaceGenDB_TRI_DBTraits_FreeLoadRequest(pool, it);
                long st = node->state;
                long prev;
                do {
                    prev = st;
                    st = _InterlockedCompareExchange(&node->state, (st & 0x7FFFFFF) | 0x50000000, st);
                } while (st != prev);
            }
        }
    }
};

}  // namespace

// Explicit destructor call on the FullObj passed in; the object is not freed here.
extern "C" void sub_14042adb0(FullObj* self /* src: GUESS (high) */) {
    self->FullObj::~FullObj();
}
