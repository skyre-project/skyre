// BSTaskPool: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTaskPool.h
#include "types/BSTaskPool.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140fca770_unk60_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140fca770_unk60_el {
    unsigned char lock[0x8];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140fca770_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fca770_self_2 {
    unsigned char _pad_0[0x68];
    unsigned char heads[0x8];           // 68  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char tails[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fca770_self_2) == 0x78, "Struct_140fca770_self_2 layout");
}
namespace {
// Struct_140fca770_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fca770_cur {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fca770_cur) == 0x20, "Struct_140fca770_cur layout");
}
namespace {
// Struct_140fca770_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fca770_node {
    unsigned char _pad_0[0xC];
    unsigned char state[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long request;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fca770_node) == 0x18, "Struct_140fca770_node layout");
}
namespace {
}
namespace {
// Struct_140fca770_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fca770_slot {
    unsigned char _pad_0[0x8];
    unsigned char head[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* tail;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fca770_slot) == 0x18, "Struct_140fca770_slot layout");
}
namespace {
// Struct_140fca770_slotBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fca770_slotBase {
    unsigned char _pad_0[0x30];
    unsigned char cursor[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140fca770_slotBase) == 0x38, "Struct_140fca770_slotBase layout");
}
extern "C" void BSResource_EntryDB_FreeLoadRequest(void* pool, unsigned long long obj);  // 14020b8d0
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" long long BSResource_EntryDB_ClearEntries(void* self);  // 140fca510
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_caa10(void*);  // 140fcaa10
extern "C" void EmptyFunction_caa40(void*);  // 140fcaa40
// 140fcaa40
namespace {
struct BaseGuard {
    char* self;
    __forceinline BaseGuard(char* s) : self(s) {}
    __forceinline ~BaseGuard() { BSResource_EntryDB_ClearEntries(self); }
};
}

// sub_140fca770  name: BSTaskPool::~BSTaskPool  // src: GUESS (confidence: medium) (drains lock-free ring and slot queues, frees member arrays, then runs base-class dtor guard)
// sub_140fca770: drains lock-free task queues and destroys member arrays and base sub-object
__int64 BSTaskPool::Destruct_140fca770() {
    SKD_FN(140fca770);
    BSTaskPool* self /* src: GUESS (high) */ = this;
    BaseGuard baseGuard(((char*)self));

    u64 ringPasses = 8;  // src: GUESS (medium) ring has 8 buckets
    do {
        _m_prefetchw(&self->nextQueueIndex);
        uint32_t ringIdx;  // src: GUESS (medium) bucket index read from the ring cursor
        do {
            ringIdx = *(volatile uint32_t*)&self->nextQueueIndex;
        } while (ringIdx != (uint32_t)_InterlockedCompareExchange(
                                (volatile long*)&self->nextQueueIndex,
                                (ringIdx + 1) & 7,
                                ringIdx));

        uint64_t bucketOff = (uint64_t)ringIdx * 3;  // src: GUESS (medium) 3 qwords per bucket
        Struct_140fca770_node* node = nullptr;  // src: GUESS (medium) popped task item
        char** head = &((char**)(((Struct_140fca770_self_2*)self)->heads))[bucketOff];  // src: GUESS (medium) list head
        volatile long* lock = (volatile long*)&((Struct_140fca770_unk60_el*)(&self->unk60))[bucketOff];  // src: GUESS (medium) spin lock

        for (;;) {
            while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
                Sleep(0);
            }
            _mm_mfence();
            Struct_140fca770_cur* cur = (Struct_140fca770_cur*)*head;
            bool popped;  // src: GUESS (high) pop succeeded flag
            if (cur) {
                node = (Struct_140fca770_node*)cur;
                *head = cur->next;
                cur->next = nullptr;
                popped = true;
                if (*head == nullptr) {
                    ((char***)(((Struct_140fca770_self_2*)self)->tails))[bucketOff] = head;
                }
            } else {
                popped = false;
            }
            *lock = 0;
            _mm_mfence();

            if (!popped)
                break;

            unsigned long long payload = node->request;  // src: GUESS (medium) payload pointer
            node->request = 0;
            BSResource_EntryDB_FreeLoadRequest(&self->requestPool, payload);

            long refState = *(volatile long*)node->state;  // src: GUESS (medium) refcount/state word
            long prev;
            do {
                prev = refState;
                refState = _InterlockedCompareExchange(
                    (volatile long*)&node->state,
                    (refState & 0x7FFFFFF) | 0x50000000,
                    refState);
            } while (refState != prev);
        }
    } while (--ringPasses);

    Struct_140fca770_slotBase* slotBase = (Struct_140fca770_slotBase*)&self->unk128;  // src: GUESS (medium) second queue array
    u64 slotPasses = 2;  // src: GUESS (medium) two slots
    do {
        _m_prefetchw(&slotBase->cursor);
        uint32_t slotIdx;  // src: GUESS (medium) slot index read from the cursor
        do {
            slotIdx = *(volatile uint32_t*)&slotBase->cursor;
        } while (slotIdx != (uint32_t)_InterlockedCompareExchange(
                                (volatile long*)&slotBase->cursor,
                                (slotIdx - 1) & 1,
                                slotIdx));

        Struct_140fca770_slot* slot = &((Struct_140fca770_slot*)slotBase)[(uint64_t)slotIdx];  // src: GUESS (medium) 24-byte slot
        Struct_140fca770_node* node = nullptr;  // src: GUESS (medium) popped task item
        char** head = (char**)&slot->head;  // src: GUESS (medium) list head
        volatile long* lock = (volatile long*)slot;  // src: GUESS (medium) spin lock

        for (;;) {
            while (_InterlockedCompareExchange(lock, 1, 0) != 0) {
                Sleep(0);
            }
            _mm_mfence();
            Struct_140fca770_cur* cur = (Struct_140fca770_cur*)*head;
            bool popped;  // src: GUESS (high) pop succeeded flag
            if (cur) {
                node = (Struct_140fca770_node*)cur;
                *head = cur->next;
                cur->next = nullptr;
                popped = true;
                if (*head == nullptr) {
                    slot->tail = head;
                }
            } else {
                popped = false;
            }
            *lock = 0;
            _mm_mfence();

            if (!popped)
                break;

            unsigned long long payload = node->request;  // src: GUESS (medium) payload pointer
            node->request = 0;
            BSResource_EntryDB_FreeLoadRequest(&self->requestPool, payload);

            long refState = *(volatile long*)node->state;  // src: GUESS (medium) refcount/state word
            long prev;
            do {
                prev = refState;
                refState = _InterlockedCompareExchange(
                    (volatile long*)&node->state,
                    (refState & 0x7FFFFFF) | 0x50000000,
                    refState);
            } while (refState != prev);
        }
    } while (--slotPasses);

    CRT_EHVectorDestructorIterator(&self->requestPool, 0x18, 0x400, EmptyFunction_caa40);
    CRT_EHVectorDestructorIterator(slotBase, 0x18, 2, EmptyFunction_caa10);
    CRT_EHVectorDestructorIterator(&self->unk60, 0x18, 8, EmptyFunction_caa10);
    BSResource_DAP_Deallocate(self->unk40);
    return 0;
}
