// name: BSResourceEntry::Release  // src: GUESS (confidence: low) (refcount drop, queue hand-off, pool recycle)
#include "types/BSResourceCacheSlot.h"
#include <intrin.h>
struct BSResourceCacheSlot;

namespace {
// Struct_14050ee90_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050ee90_node {
    unsigned char _pad_0[0x10];
    unsigned char name[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050ee90_node) == 0x18, "Struct_14050ee90_node layout");
}

namespace {
// Struct_14050ee90_pool: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050ee90_pool {
    unsigned char _pad_0[0x6000];
    unsigned char freeRing[0x2000];      // 6000  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int freeCursor;                        // 8000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050ee90_pool) == 0x8004, "Struct_14050ee90_pool layout");
}

namespace {
// Struct_14050ee90_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050ee90_slot {
    unsigned char _pad_0[0x6000];
    long long freeNode;  // 6000  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050ee90_slot) == 0x6008, "Struct_14050ee90_slot layout");
}

namespace {
// Struct_14050ee90_entry: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14050ee90_entry {
    unsigned char _pad_0[0xC];
    int state;                          // 0C  src: GUESS (low)
    char* loadRequest;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14050ee90_entry) == 0x18, "Struct_14050ee90_entry layout");
}

namespace {
// Struct_14050ee90_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14050ee90_owner {
    unsigned char _pad_0[0x128];
    unsigned char pendingQueue[0x30];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int unk158;                // 158
    unsigned char _pad_15C[0xC];
    unsigned char requestPool[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14050ee90_owner) == 0x170, "Struct_14050ee90_owner layout");
}

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSResource_PushDeferredRelease(void* base, void* val, unsigned int count);  // 14050f110
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" unsigned int BSResourceEntry_LoadModel(void* a1, void* entry, void* a3, BSResourceCacheSlot* a4, int mode);  // 14050ebe0
extern "C" long long BSResource_EntryDB_BGSBttDB_DBTraits_FreeLoadRequest(void* pool, unsigned long long node);  // 14050e210

// Releases one reference on a queue entry whose state word (+0xc) packs the refcount (low 27 bits), a pending bit
// (0x8000000) and a state (0x70000000, bit 31 = busy). Drops of the last reference either hand the entry to
// the owner's queue at owner+0x128 or run its completion (sub_14050ebe0) and recycle the payload node into a lock-free
// pool at owner+0x168 (Sleep back-off on contention).
extern "C" long long sub_14050ee90(Struct_14050ee90_owner* owner /* src: GUESS (high) */, Struct_14050ee90_entry* entry /* src: GUESS (high) */) {
    long state = entry->state;  // src: GUESS (medium) current packed state word
    long oldState;  // src: GUESS (medium) snapshot used as CAS expected value
    long stateBits;  // src: GUESS (medium) state bits (0x70000000)
    long refCount;  // src: GUESS (medium) low 27 refcount bits
    long witness;  // src: GUESS (medium) value returned by CAS
    unsigned newState;  // src: GUESS (medium) state word after decrement
    unsigned newWord;  // src: GUESS (medium) state word after setting busy bit
    unsigned seenWord;  // src: GUESS (medium) snapshot in the final loop
    long long result = 0;  // src: GUESS (medium) return value
    for (;;) {
        for (;;) {
            oldState = state;
            stateBits = state & 0x70000000;
            if (state & 0x8000000) {
                refCount = state & 0x7FFFFFF;
                newState = refCount ? (unsigned)(state & 0xF7FFFFFF) : 0x40000000u;
                state = _InterlockedCompareExchange((volatile long*)&entry->state, newState, state);
                if (state == oldState) {
                    if (!refCount)
                        BSResource_PushDeferredRelease(&owner->pendingQueue, entry, owner->unk158 + 1);
                    return (unsigned)state;
                }
                continue;
            }
            if ((((unsigned)state - 0x10000000u) & 0xEFFFFFFFu) != 0)
                break;
            state = _InterlockedCompareExchange((volatile long*)&entry->state, 0xF0000000u, state);
            if (state == oldState) {
                Struct_14050ee90_node* node = (Struct_14050ee90_node*)entry->loadRequest;  // src: GUESS (medium) payload node
                Struct_14050ee90_pool* pool = (Struct_14050ee90_pool*)&owner->requestPool;  // src: GUESS (medium) lock-free node pool
                unsigned spins = 0;  // src: GUESS (medium) back-off counter
                entry->loadRequest = nullptr;
                if (node && (char*)node >= (char*)pool && (char*)node < (char*)&pool->freeRing) {
                    BSFixedString_Release(&node->name);
                    unsigned idx = _InterlockedExchangeAdd((volatile long*)&pool->freeCursor, 1);  // src: GUESS (medium) slot index
                    Struct_14050ee90_slot* slot = (Struct_14050ee90_slot*)(&((unsigned long long*)pool)[idx]);  // src: GUESS (medium) pool slot
                    while (_InterlockedCompareExchange64(&slot->freeNode, (long long)node, 0)) {
                        unsigned ms;  // src: GUESS (medium) Sleep duration in ms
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
                    long prev = state;  // src: GUESS (medium) CAS expected value
                    state = _InterlockedCompareExchange((volatile long*)&entry->state, state & 0x7FFFFFF, state);
                    if (state == prev)
                        return (unsigned)state;
                }
            }
        }
        if (stateBits == 0x20000000 || stateBits == 0x10000000) {
            newWord = (unsigned)state | 0x80000000u;
            witness = _InterlockedCompareExchange((volatile long*)&entry->state, newWord, state & 0x7FFFFFFF);
            bool hit = ((state & 0x7FFFFFFF) == witness);  // src: GUESS (medium) CAS succeeded
            state = witness;
            if (hit)
                break;
        }
    }

    BSResourceCacheSlot* payload = (BSResourceCacheSlot*)entry->loadRequest;  // src: GUESS (medium) payload node
    entry->loadRequest = nullptr;
    int done = BSResourceEntry_LoadModel(owner, entry, payload->payload, payload, stateBits);  // src: GUESS (medium) completion result
    BSResource_EntryDB_BGSBttDB_DBTraits_FreeLoadRequest(&owner->requestPool, (unsigned long long)payload);
    if (done) {
        long cur = entry->state;  // src: GUESS (medium) current state word
        for (;;) {
            long prev = cur;
            cur = _InterlockedCompareExchange((volatile long*)&entry->state, (cur & 0x7FFFFFF) | 0x50000000, cur);
            if (cur == prev)
                return (unsigned)cur;
        }
    }
    for (;;) {
        for (;;) {
            seenWord = newWord;
            if (newWord & 0x7FFFFFF)
                break;
            newWord = _InterlockedCompareExchange((volatile long*)&entry->state, 0x40000000, newWord);
            if (newWord == seenWord) {
                BSResource_PushDeferredRelease(&owner->pendingQueue, entry, owner->unk158 + 1);
                return result;
            }
        }
        result = (unsigned)_InterlockedCompareExchange((volatile long*)&entry->state, (newWord & 0x7FFFFFF) | 0x30000000,
                                                       newWord);
        newWord = result;
        if (newWord == seenWord)
            return result;
    }
}
