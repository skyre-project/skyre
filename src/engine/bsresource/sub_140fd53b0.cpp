// name: BSResource::EntryDB<BSTextureDB::DBTraits>::RequestEntry  // src: GUESS (confidence: medium) (hands out the entry; if not loaded, attaches a request with name and arguments and queues it by priority)
// Lock-free node pool acquire/refill: runs sub_140fd5730 on a3, swaps the caller's node slot, and when the pool
// reports a refill is needed, pops a pooled node (spin/Sleep CAS stack at +0x4438, count at +0x6438), fills it from
// a6 / a2, or else drains one of 8 locked work queues (24-byte entries at a1+idx*0x18, lock at +0x60) back into the
// pool. Finally re-queues a3 on queue (a1[+0x120] + a5) & 7. Returns the sub_140fd5730 status.
#include "types/BSResourceLoaderContext.h"
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"
struct BSResourceLoaderContext;

namespace {
// Struct_140fd53b0_q_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd53b0_q_2 {
    unsigned char _pad_0[0x68];
    long long head;  // 68  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd53b0_q_2) == 0x70, "Struct_140fd53b0_q_2 layout");
}

namespace {
// Struct_140fd53b0_pool_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd53b0_pool_el {
    unsigned char queue[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140fd53b0_pool_el) == 0x18, "Struct_140fd53b0_pool_el layout");
}

namespace {
// Struct_140fd53b0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd53b0_item {
    unsigned char _pad_0[0x10];
    char* taskNode;                        // 10  src: GUESS (medium)
    unsigned char next[0x8];           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd53b0_item) == 0x20, "Struct_140fd53b0_item layout");
}

namespace {
// Struct_140fd53b0_q: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140fd53b0_q {
    unsigned char _pad_0[0x60];
    unsigned char lock[0x10];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* ntail;                        // 70  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd53b0_q) == 0x78, "Struct_140fd53b0_q layout");
}

namespace {
// Struct_140fd53b0_n: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd53b0_n {
    unsigned char _pad_0[0x18];
    char* next;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140fd53b0_n) == 0x20, "Struct_140fd53b0_n layout");
}

namespace {
// Struct_140fd53b0_defaults: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd53b0_defaults {
    unsigned int unk00;                 // 00
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char _pad_7[0x1];
};
static_assert(sizeof(Struct_140fd53b0_defaults) == 0x8, "Struct_140fd53b0_defaults layout");
}

namespace {
// Struct_140fd53b0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd53b0_node {
    unsigned int unk00;                 // 00
    unsigned char unk04;                // 04
    unsigned char unk05;                // 05
    unsigned char unk06;                // 06
    unsigned char _pad_7[0x1];
    void* name;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140fd53b0_node) == 0x10, "Struct_140fd53b0_node layout");
}

extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSResource_EntryQueue_SortEntries(void* lockHead, void* list);  // 140fd4180
extern "C" void BSResource_EntryDB_BSTextureDB_DBTraits_HandleRequest(void* self, void* node);  // 140fd4e50
extern "C" unsigned int BSResource_EntryDB_BSTextureDB_DBTraits_ClaimEntry(BSResourceLoaderContext* a1, void* task, void* outTookOwnership);  // 140fd5730

namespace {
struct StrTmp {
    char* s;
    ~StrTmp() { BSFixedString_Release(&s); }
};
}

extern "C" unsigned sub_140fd53b0(BSResourceLoaderContext* pool /* src: GUESS (medium) */,
                                  const char* name /* src: GUESS (low) */,
                                  char* item /* src: GUESS (medium) */,
                                  int64_t* headSlot /* src: GUESS (medium) */,
                                  int queueBias /* src: GUESS (low) */,
                                  Struct_140fd53b0_defaults* defaults /* src: GUESS (medium) */) {
    int refillFlag = 0;  // src: GUESS (medium) out-param of sub_140fd5730, 1 = refill needed
    unsigned status = BSResource_EntryDB_BSTextureDB_DBTraits_ClaimEntry(pool, item, &refillFlag);  // src: GUESS (medium)
    NiRefObject* oldHead = (NiRefObject*)(*headSlot);  // src: GUESS (medium)
    if (item != (char*)oldHead) {
        *headSlot = (long long)item;
        ReleasePooledNodeRef(oldHead);
    }
    if (refillFlag == 1) {
        for (;;) {
            for (;;) {
                bool got = false;  // src: GUESS (medium) set when a pooled node was popped
                {
                    StrTmp tmp;
                    char** key = (char**)BSFixedString_ctor_b0f90(&tmp.s, name);  // src: GUESS (low)
                    unsigned spins2 = 0;
                    unsigned spins1 = 0;
                    unsigned cur = *(volatile unsigned int*)&pool->pendingJobCount;
                    unsigned prev;
                    unsigned nw;
                    for (;;) {
                        prev = cur;
                        nw = cur - 1;
                        if (!cur)
                            nw = cur;
                        cur = _InterlockedCompareExchange((volatile long*)&pool->pendingJobCount, nw, prev);
                        if (cur == prev)
                            break;
                        if (spins1 >= 0x2710) {
                            Sleep(1);
                        } else {
                            ++spins1;
                            Sleep(0);
                        }
                    }
                    if (prev) {
                        volatile long long* slot = &((volatile long long*)(&pool->freeNodes))[nw];
                        long long seen = *slot;
                        long long expect;
                        for (;;) {
                            expect = seen;
                            seen = _InterlockedCompareExchange64(slot, 0, expect);
                            if (seen) {
                                if (seen == expect)
                                    break;
                            }
                            if (spins2 >= 0x2710) {
                                Sleep(1);
                            } else {
                                ++spins2;
                                Sleep(0);
                            }
                        }
                        got = true;
                        _mm_mfence();
                        Struct_140fd53b0_node* node = (Struct_140fd53b0_node*)expect;  // src: GUESS (medium) popped pool node
                        ((Struct_140fd53b0_item*)item)->taskNode = (char*)node;
                        node->unk00 = defaults->unk00;
                        node->unk04 = defaults->unk04;
                        node->unk05 = defaults->unk05;
                        node->unk06 = defaults->unk06;
                        BSFixedString_ctor_b1040(&node->name, key);
                    }
                }
                if (got)
                    goto done;
                _m_prefetchw(&pool->entryCount);
                unsigned idx;  // src: GUESS (medium) queue index claimed from pool+0x120
                do {
                    idx = *(volatile unsigned int*)&pool->entryCount;
                } while ((unsigned)_InterlockedCompareExchange((volatile long*)&pool->entryCount, (idx + 1) & 7, idx) != idx);
                Struct_140fd53b0_q* q = (Struct_140fd53b0_q*)((Struct_140fd53b0_pool_el*)pool)[idx].queue;  // src: GUESS (medium) work queue entry
                long long list = 0;  // src: GUESS (medium) detached chain head
                long long* tail = 0;  // src: GUESS (medium) detached chain tail
                bool took = false;  // src: GUESS (medium) queue had entries
                while (_InterlockedCompareExchange((volatile long*)&q->lock, 1, 0))
                    Sleep(0);
                _mm_mfence();
                long long* head = &((Struct_140fd53b0_q_2*)q)->head;  // src: GUESS (medium)
                if (*head) {
                    list = *head;
                    tail = (long long*)q->ntail;
                    *head = 0;
                    q->ntail = head;
                    took = true;
                }
                *(volatile int*)q->lock = 0;
                _mm_mfence();
                if (!took)
                    continue;
                s64 chunk = 0;  // src: GUESS (low)
                long long* ntail = 0;  // src: GUESS (low)
                for (;;) {
                    bool more = false;  // src: GUESS (low)
                    while (_InterlockedCompareExchange((volatile long*)&q->lock, 1, 0))
                        Sleep(0);
                    _mm_mfence();
                    if (*head) {
                        chunk = *head;
                        ntail = (long long*)q->ntail;
                        *head = 0;
                        q->ntail = head;
                        more = true;
                    }
                    *(volatile int*)q->lock = 0;
                    _mm_mfence();
                    if (!more)
                        break;
                    *tail = chunk;
                    tail = ntail;
                }
                BSResource_EntryQueue_SortEntries(&q->lock, &list);
                Struct_140fd53b0_n* n = (Struct_140fd53b0_n*)list;  // src: GUESS (medium) walks the drained chain
                if (n) {
                    do {
                        char* next = n->next;  // src: GUESS (medium)
                        n->next = 0;
                        BSResource_EntryDB_BSTextureDB_DBTraits_HandleRequest(pool, n);
                        n = (Struct_140fd53b0_n*)next;
                    } while (n);
                }
            }
        }
    }
    return status;  // src: GUESS (low)
done: {
    Struct_140fd53b0_q* q = (Struct_140fd53b0_q*)((Struct_140fd53b0_pool_el*)pool)[((pool->entryCount + queueBias) & 7)].queue;  // src: GUESS (medium)
    if (item) {
        while (_InterlockedCompareExchange((volatile long*)&q->lock, 1, 0))
            Sleep(0);
        _mm_mfence();
        *(char**)q->ntail = item;
        q->ntail = (char*)&((Struct_140fd53b0_item*)item)->next[0];
        *(volatile int*)q->lock = 0;
        _mm_mfence();
    }
}
    return status;  // src: GUESS (low)
}
