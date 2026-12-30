// name: BSResourceEntry::Release  // src: GUESS (confidence: medium) (refcount drop, queue hand-off or pool recycle)
#include "types/BSResourceCacheSlot.h"
#include <intrin.h>
struct BSResourceCacheSlot;
struct NiRefObject;

namespace {
// Struct_1405095b0_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405095b0_pool {
    unsigned char _pad_0[0x5000];
    unsigned char freeRing[0x1000];      // 5000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int freeCursor;                        // 6000  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405095b0_pool) == 0x6004, "Struct_1405095b0_pool layout");
}

namespace {
// Struct_1405095b0_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405095b0_slot {
    unsigned char _pad_0[0x5000];
    long long freeNode;  // 5000  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405095b0_slot) == 0x5008, "Struct_1405095b0_slot layout");
}

namespace {
// Struct_1405095b0_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405095b0_entry {
    unsigned char _pad_0[0xC];
    int stateWord;                          // 0C  src: GUESS (low)
    char* loadRequest;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405095b0_entry) == 0x18, "Struct_1405095b0_entry layout");
}

namespace {
// Struct_1405095b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405095b0_node {
    unsigned char _pad_0[0x10];
    char* firstRef;                        // 10  src: GUESS (low)
    char* secondRef;                        // 18  src: GUESS (low)
    unsigned char name[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405095b0_node) == 0x28, "Struct_1405095b0_node layout");
}

namespace {
// Struct_1405095b0_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405095b0_owner {
    unsigned char _pad_0[0x128];
    unsigned char pendingQueue[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk158;                // 158
    unsigned char _pad_15C[0xC];
    unsigned char requestPool[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405095b0_owner) == 0x170, "Struct_1405095b0_owner layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void ReleasePooledNodeRef(NiRefObject* node);  // 14024dc20
extern "C" void BSResource_EntryQueue_Push(void* base, void* val, unsigned int count);  // 140509820
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int sub_140509420(void* self, void* holder, void* a3, BSResourceCacheSlot* out, int mode);
extern "C" long long BSResource_ClaimCacheSlot(void* pool, BSResourceCacheSlot* node);  // 140507c50

// Releases one reference on a queue entry whose state word (+0xc) packs the refcount (low 27 bits), a pending bit
// (0x8000000) and a state (0x70000000, bit 31 = busy). Drops of the last reference either hand the entry to
// the owner's queue at a1+0x128 or run its completion (sub_140509420) and recycle the payload node into a lock-free
// pool at a1+0x168 (Sleep back-off on contention).
extern "C" long long sub_1405095b0(Struct_1405095b0_owner* owner /* src: GUESS (medium) */, Struct_1405095b0_entry* entry /* src: GUESS (medium) */) {
    long stateWord = entry->stateWord;  // src: GUESS (high) (refcount/state word at +0xC)
    long oldState;  // src: GUESS (medium)
    long busyBits;  // src: GUESS (medium)
    long refCount;  // src: GUESS (medium)
    long prevState;  // src: GUESS (medium)
    unsigned newState;  // src: GUESS (medium)
    unsigned pendingState;  // src: GUESS (medium)
    unsigned startState;  // src: GUESS (medium)
    long long ret = 0;  // src: GUESS (medium)
    for (;;) {
        for (;;) {
            oldState = stateWord;
            busyBits = stateWord & 0x70000000;
            if (stateWord & 0x8000000) {
                refCount = stateWord & 0x7FFFFFF;
                newState = refCount ? (unsigned)(stateWord & 0xF7FFFFFF) : 0x40000000u;
                stateWord = _InterlockedCompareExchange((volatile long*)&entry->stateWord, newState, stateWord);
                if (stateWord == oldState) {
                    if (!refCount)
                        BSResource_EntryQueue_Push(&owner->pendingQueue, entry, owner->unk158 + 1);
                    return (unsigned)stateWord;
                }
                continue;
            }
            if ((((unsigned)stateWord - 0x10000000u) & 0xEFFFFFFFu) != 0)
                break;
            stateWord = _InterlockedCompareExchange((volatile long*)&entry->stateWord, 0xF0000000u, stateWord);
            if (stateWord == oldState) {
                Struct_1405095b0_node* node = (Struct_1405095b0_node*)entry->loadRequest;  // src: GUESS (medium) (payload node)
                Struct_1405095b0_pool* pool = (Struct_1405095b0_pool*)&owner->requestPool;  // src: GUESS (medium) (lock-free node pool)
                unsigned spins = 0;  // src: GUESS (medium)
                entry->loadRequest = nullptr;
                if (node && (char*)node >= (char*)pool && (char*)node < (char*)&pool->freeRing) {
                    BSFixedString_Release(&node->name);
                    ReleasePooledNodeRef((NiRefObject*)node->secondRef);
                    ReleasePooledNodeRef((NiRefObject*)node->firstRef);
                    unsigned idx = _InterlockedExchangeAdd((volatile long*)&pool->freeCursor, 1);  // src: GUESS (medium) (pool slot index)
                    Struct_1405095b0_slot* slot = (Struct_1405095b0_slot*)(&((unsigned long long*)pool)[idx]);  // src: GUESS (medium)
                    while (_InterlockedCompareExchange64(&slot->freeNode, (long long)node, 0)) {
                        unsigned ms;  // src: GUESS (medium) (Sleep back-off interval)
                        if (spins >= 0x2710) {
                            ms = 1;
                        } else {
                            ++spins;
                            ms = 0;
                        }
                        Sleep(ms);
                    }
                    _mm_mfence();
                }
                for (;;) {
                    long prev = stateWord;  // src: GUESS (medium)
                    stateWord = _InterlockedCompareExchange((volatile long*)&entry->stateWord, stateWord & 0x7FFFFFF, stateWord);
                    if (stateWord == prev)
                        return (unsigned)stateWord;
                }
            }
        }
        if (busyBits == 0x20000000 || busyBits == 0x10000000) {
            pendingState = (unsigned)stateWord | 0x80000000u;
            prevState = _InterlockedCompareExchange((volatile long*)&entry->stateWord, pendingState, stateWord & 0x7FFFFFFF);
            bool hit = ((stateWord & 0x7FFFFFFF) == prevState);  // src: GUESS (medium)
            stateWord = prevState;
            if (hit)
                break;
        }
    }

    BSResourceCacheSlot* payload = (BSResourceCacheSlot*)entry->loadRequest;  // src: GUESS (medium) (payload node)
    entry->loadRequest = nullptr;
    int done = sub_140509420(owner, entry, payload->name, payload, busyBits);
    BSResource_ClaimCacheSlot(&owner->requestPool, payload);
    if (done) {
        long cur = entry->stateWord;  // src: GUESS (medium)
        for (;;) {
            long prev = cur;  // src: GUESS (medium)
            cur = _InterlockedCompareExchange((volatile long*)&entry->stateWord, (cur & 0x7FFFFFF) | 0x50000000, cur);
            if (cur == prev)
                return (unsigned)cur;
        }
    }
    for (;;) {
        for (;;) {
            startState = pendingState;
            if (pendingState & 0x7FFFFFF)
                break;
            pendingState = _InterlockedCompareExchange((volatile long*)&entry->stateWord, 0x40000000, pendingState);
            if (pendingState == startState) {
                BSResource_EntryQueue_Push(&owner->pendingQueue, entry, owner->unk158 + 1);
                return ret;  // src: GUESS (low)
            }
        }
        ret = (unsigned)_InterlockedCompareExchange((volatile long*)&entry->stateWord, (pendingState & 0x7FFFFFF) | 0x30000000,
                                                    pendingState);
        pendingState = ret;
        if (pendingState == startState)
            return ret;  // src: GUESS (low)
    }
}
