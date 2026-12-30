// name: BSTaskPool::~BSTaskPool  // src: GUESS (confidence: low) (drains lock-free ring queues, runs base dtor guard, then frees member arrays and subobject)
// sub_140512ac0: drains queued task nodes across 8-way and 2-way lock-free ring queues and destroys member subobjects
#include "types/BSResourceCacheSlot.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "skd_ints.h"
struct BSResourceCacheSlot;

namespace {
// Struct_140512ac0_ring2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512ac0_ring2 {
    unsigned char _pad_0[0x30];
    unsigned char cursor[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140512ac0_ring2) == 0x38, "Struct_140512ac0_ring2 layout");
}

namespace {
// Struct_140512ac0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140512ac0_self {
    unsigned char _pad_0[0x40];
    void* allocatedBlock;  // 40  src: GUESS (low)
    unsigned char _pad_48[0x18];
    unsigned char queueSlots[0xC0];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char queueCursor[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondQueues[0x40];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char requestPool[0x8];          // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140512ac0_self) == 0x170, "Struct_140512ac0_self layout");
}

extern "C" long long sub_1405128a0(void* self);
extern "C" long long BSResource_ClaimTableSlot(void* tableBase, BSResourceCacheSlot* node);  // 140513730
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void EmptyFunction_12d60(void* p);  // 140512d60
extern "C" void EmptyFunction_12de0(void* p);  // 140512de0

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
    QueueNode* head;
    QueueNode** tail;
};

struct BaseDtorGuard {
    char* self;
    ~BaseDtorGuard() {
        sub_1405128a0(self);
    }
};

}  // namespace

extern "C" long long sub_140512ac0(Struct_140512ac0_self* self /* src: GUESS (medium) */) {
    BaseDtorGuard baseGuard{(char*)self};

    // 8-way ring at +0x60, round-robin cursor at +0x120
    u64 ring8Passes = 8;  // src: GUESS (medium)
    do {
        _m_prefetchw(&self->queueCursor);
        long slotIndex;  // src: GUESS (medium)
        do {
            slotIndex = *(volatile long*)&self->queueCursor;
        } while (slotIndex != _InterlockedCompareExchange((volatile long*)&self->queueCursor, (slotIndex + 1) & 7, slotIndex));

        QueueSlot* slot = (QueueSlot*)&self->queueSlots + (unsigned int)slotIndex;  // src: GUESS (medium)
        QueueNode* node = nullptr;  // src: GUESS (medium)
        QueueNode** headPtr = &slot->head;  // src: GUESS (medium)

        for (;;) {
            while (_InterlockedCompareExchange(&slot->lock, 1, 0) != 0) {
                Sleep(0);
            }
            _mm_mfence();

            QueueNode* first = *headPtr;  // src: GUESS (medium)
            bool popped;  // src: GUESS (medium)
            if (first) {
                node = first;
                *headPtr = first->next;
                first->next = nullptr;
                popped = true;
                if (!*headPtr) {
                    slot->tail = headPtr;
                }
            } else {
                popped = false;
            }

            slot->lock = 0;
            _mm_mfence();

            if (!popped) {
                break;
            }

            BSResourceCacheSlot* payload = (BSResourceCacheSlot*)node->payload;  // src: GUESS (medium) [retyped payload -> BSResourceCacheSlot: GUESS (confidence: low), read off the code]
            node->payload = 0;
            BSResource_ClaimTableSlot(&self->requestPool, payload);

            // retag node state: keep low bits, set 0x5 in the top nibble
            long cur = node->state;  // src: GUESS (medium)
            long prev;  // src: GUESS (medium)
            do {
                prev = cur;
                cur = _InterlockedCompareExchange(&node->state, (cur & 0x7FFFFFF) | 0x50000000, cur);
            } while (cur != prev);
        }
        --ring8Passes;
    } while (ring8Passes);

    // 2-way ring at +0x128, cursor at +0x158
    Struct_140512ac0_ring2* ring2 = (Struct_140512ac0_ring2*)&self->secondQueues;  // src: GUESS (medium)
    u64 ring2Passes = 2;  // src: GUESS (medium)
    do {
        _m_prefetchw(&ring2->cursor);
        long slotIndex;  // src: GUESS (medium)
        do {
            slotIndex = *(volatile long*)&ring2->cursor;
        } while (slotIndex != _InterlockedCompareExchange((volatile long*)&ring2->cursor, (slotIndex - 1) & 1, slotIndex));

        QueueSlot* slot = (QueueSlot*)ring2 + (unsigned int)slotIndex;  // src: GUESS (medium)
        QueueNode* node = nullptr;  // src: GUESS (medium)
        QueueNode** headPtr = &slot->head;  // src: GUESS (medium)

        for (;;) {
            while (_InterlockedCompareExchange(&slot->lock, 1, 0) != 0) {
                Sleep(0);
            }
            _mm_mfence();

            QueueNode* first = *headPtr;  // src: GUESS (medium)
            bool popped;  // src: GUESS (medium)
            if (first) {
                node = first;
                *headPtr = first->next;
                first->next = nullptr;
                popped = true;
                if (!*headPtr) {
                    slot->tail = headPtr;
                }
            } else {
                popped = false;
            }

            slot->lock = 0;
            _mm_mfence();

            if (!popped) {
                break;
            }

            BSResourceCacheSlot* payload = (BSResourceCacheSlot*)node->payload;  // src: GUESS (medium)
            node->payload = 0;
            BSResource_ClaimTableSlot(&self->requestPool, payload);

            // retag node state: keep low bits, set 0x5 in the top nibble
            long cur = node->state;  // src: GUESS (medium)
            long prev;  // src: GUESS (medium)
            do {
                prev = cur;
                cur = _InterlockedCompareExchange(&node->state, (cur & 0x7FFFFFF) | 0x50000000, cur);
            } while (cur != prev);
        }
        --ring2Passes;
    } while (ring2Passes);

    // tear down the member arrays and the owned subobject
    CRT_EHVectorDestructorIterator(&self->requestPool, 0x28, 0x200, EmptyFunction_12de0);
    CRT_EHVectorDestructorIterator(ring2, 0x18, 2, EmptyFunction_12d60);
    CRT_EHVectorDestructorIterator(&self->queueSlots, 0x18, 8, EmptyFunction_12d60);
    BSResource_DAP_Deallocate(self->allocatedBlock);
    return 0;
}
