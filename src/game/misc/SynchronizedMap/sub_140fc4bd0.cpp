// name: SynchronizedMap::FindInBucket  // src: GUESS (confidence: medium) (lock-free bucket list search with hazard pointers, unlinks marked nodes via CAS, returns true when t)
// sub_140fc4bd0: lock-free hazard-pointer bucket search with marked-node reclamation
#include <stdint.h>
#include "polymorphic_object.h"
#include <intrin.h>

extern "C" void BSSynchronizedMap_PruneStaleNodes(void* self);  // 140fc5de0

namespace {

struct RefObj {
    void (**vtbl)(RefObj*, uint32_t);
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;

    __forceinline SmartPtr(RefObj* obj) : p(obj) {
        if (obj) {
            _InterlockedIncrement(&obj->refCount);
        }
    }

    __forceinline ~SmartPtr() {
        if (p) {
            if (_InterlockedExchangeAdd(&p->refCount, -1) == 1) {
                p->vtbl[0](p, 1);
            }
        }
    }
};

struct Node {
    uint64_t pad0;
    RefObj* item;
    uint64_t next;
};

struct Table {
    char pad0[0x18];
    uint64_t* buckets;
    uint32_t maxRetired;
};

struct HazardCtx {
    Table* table;
    uint64_t* hp0;
    uint64_t* hp1;
    uint64_t* hp2;
    volatile int64_t* prev;
    uint64_t cur;
    uint64_t next;
    Node* retiredHead;
    uint32_t retiredCount;
};

// Clears the low mark bit of val and writes it through the volatile slot.
__forceinline uint64_t StripMark(volatile uint64_t& slot, uint64_t val) {
    slot = val & ~1ULL;
    uint64_t tmp = slot & ~1ULL;
    slot = tmp;
    return slot;
}

}  // namespace

extern "C" bool sub_140fc4bd0(HazardCtx* self, uint32_t bucketIdx /* src: GUESS (high) */, RefObj** target /* src: GUESS (high) */) {
    volatile uint64_t expectedTmp;  // src: GUESS (medium)
    volatile uint64_t desiredTmp;  // src: GUESS (medium)

    volatile int64_t* bucketSlot = (volatile int64_t*)&self->table->buckets[bucketIdx];  // src: GUESS (medium)
    for (;;) {
    retry:
        // publish the bucket as the predecessor and protect the current node
        self->prev = bucketSlot;
        self->cur = *bucketSlot;
        *self->hp1 = self->cur & ~1ULL;
        _mm_mfence();
        uint64_t curUnmarked = StripMark(expectedTmp, self->cur);  // src: GUESS (medium)
        if ((uint64_t)*self->prev != curUnmarked) {
            continue;
        }

        for (;;) {
            if ((self->cur & ~1ULL) == 0) {
                return false;
            }
            self->next = ((Node*)(self->cur & ~1ULL))->next;
            *self->hp0 = self->next & ~1ULL;
            _mm_mfence();
            if (self->next != ((Node*)(self->cur & ~1ULL))->next) {
                goto retry;
            }

            {
                SmartPtr guard(((Node*)(self->cur & ~1ULL))->item);  // src: GUESS (medium)
                uint64_t curUnmarkedRecheck = StripMark(expectedTmp, self->cur);  // src: GUESS (medium)
                if ((uint64_t)*self->prev != curUnmarkedRecheck) {
                    goto retry;
                }
                if ((self->next & 1) == 0) {
                    if (guard.p == *target) {
                        return true;
                    }
                    self->prev = (volatile int64_t*)&((Node*)(self->cur & ~1ULL))->next;
                    *self->hp2 = self->cur & ~1ULL;
                    _mm_mfence();
                } else {
                    // current node is logically deleted: unlink it with a CAS
                    uint64_t desired = StripMark(desiredTmp, self->next);  // src: GUESS (medium)
                    uint64_t expected = expectedTmp;  // src: GUESS (medium)
                    bool casOk = _InterlockedCompareExchange64(self->prev, desired, expected) == (int64_t)expected;  // src: GUESS (medium)
                    _mm_mfence();
                    if (!casOk) {
                        goto retry;
                    }
                    Node* node = (Node*)(self->cur & ~1ULL);  // src: GUESS (medium)
                    RefObj* oldItem = node->item;  // src: GUESS (medium)
                    if (oldItem) {
                        node->item = nullptr;
                        if (_InterlockedExchangeAdd(&oldItem->refCount, -1) == 1) {
                            ((PolymorphicObject*)oldItem)->DeletingDtor(1);
                        }
                    }
                    // push the unlinked node onto the retired list; flush when the threshold is hit
                    node->item = (RefObj*)self->retiredHead;
                    self->retiredHead = node;
                    if (++self->retiredCount == self->table->maxRetired) {
                        BSSynchronizedMap_PruneStaleNodes(self);
                    }
                }
                self->cur = self->next;
                *self->hp1 = self->next & ~1ULL;
                _mm_mfence();
            }
        }
    }
}
