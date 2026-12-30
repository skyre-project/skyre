// name: BSResource::EntryDB::ReleaseEntry  // src: GUESS (confidence: medium) (decrements user count in flag word at obj+0xc, recycles entry via locked free ring, finalizes loaded)
// sub_14020c050 -- release/unload counterpart of the flag-word state machine at obj+0xc: drop a user count (recycling the entry through a locked free ring when it hits zero), or run the finalize path (sub_14020bed0 + sub_14020b8d0) for entries in the loaded states, returning pooled blocks to the lock-free pool.
#include "types/BSResourceOpenContext.h"
#include "types/Struct_140152b50.h"
#include "types/Struct_14020b8d0_a0.h"
#include "types/Struct_14020c050_base.h"
#include <intrin.h>
struct BSResourceOpenContext;

namespace {
// Struct_14020c050_self_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020c050_self_2 {
    unsigned char _pad_0[0x168];
    unsigned char requestPool[0x8];  // 168  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020c050_self_2) == 0x170, "Struct_14020c050_self_2 layout");
}

namespace {
// Struct_14020c050_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020c050_self {
    unsigned char _pad_0[0x158];
    unsigned int queueCursor;  // 158  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020c050_self) == 0x15C, "Struct_14020c050_self layout");
}

namespace {
// Struct_14020c050_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020c050_obj {
    unsigned char _pad_0[0x18];
    unsigned char next[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14020c050_obj) == 0x20, "Struct_14020c050_obj layout");
}

namespace {
// Struct_14020c050_ringEntry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020c050_ringEntry {
    unsigned int lock;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    void* tail;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020c050_ringEntry) == 0x18, "Struct_14020c050_ringEntry layout");
}
extern "C" __declspec(dllimport) void Sleep(unsigned long);
extern "C" unsigned int sub_14020bed0(void*, void*, const char*, BSResourceOpenContext*, int);
extern "C" void BSResource_EntryDB_FreeLoadRequest(void*, unsigned long long);  // 14020b8d0
extern "C" void sub_14020c320(void*, void*);
extern "C" void BSFixedString_Release(void*);  // 140eb1100

extern "C" unsigned long long sub_14020c050(Struct_14020c050_self* self, Struct_140152b50* obj) {
    volatile long* flagWord = (volatile long*)&obj->refCountAndState;  // src: GUESS (medium)
    long flags = *flagWord;  // src: GUESS (medium)
    long pendingFlags = 0;  // src: GUESS (medium)
    long expected;  // src: GUESS (medium)
    unsigned int state;  // src: GUESS (medium)
    long prevFlags;  // src: GUESS (medium)
    for (;;) {
        for (;;) {
            expected = flags;
            state = flags & 0x70000000;
            if (!(flags & 0x8000000)) {
                if (((flags - 0x10000000) & 0xefffffff) != 0) break;
                flags = _InterlockedCompareExchange(flagWord, 0xf0000000, flags);
                if (flags == expected) {
                    unsigned long long blockAddr = (unsigned long long)obj->openContext;  // src: GUESS (medium)
                    unsigned int retries = 0;  // src: GUESS (medium)
                    unsigned long long poolBase = (unsigned long long)((Struct_14020c050_self_2*)self)->requestPool;  // src: GUESS (medium)
                    obj->openContext = 0;
                    if (blockAddr && blockAddr >= poolBase && blockAddr < poolBase + 0x6000) {
                        BSFixedString_Release((void*)&((BSResourceOpenContext*)blockAddr)->blockData);
                        unsigned long long ringSlot = poolBase + 8ull * (unsigned int)_InterlockedExchangeAdd((volatile long*)&((Struct_14020b8d0_a0*)poolBase)->freeSlotIndex, 1);  // src: GUESS (medium)
                        while (_InterlockedCompareExchange64((volatile long long*)&((Struct_14020c050_base*)ringSlot)->freeBlocks, blockAddr, 0)) {
                            unsigned long sleepMs;  // src: GUESS (medium)
                            if (retries >= 10000) {
                                sleepMs = 1;
                            } else {
                                ++retries;
                                sleepMs = 0;
                            }
                            Sleep(sleepMs);
                        }
                        _mm_mfence();
                    }
                    long cur;  // src: GUESS (medium)
                    do {
                        cur = flags;
                        flags = _InterlockedCompareExchange(flagWord, cur & 0x7ffffff, cur);
                    } while (flags != cur);
                    return (unsigned int)flags;
                }
                continue;
            }
            long userCount = flags & 0x7ffffff;  // src: GUESS (high)
            long newFlags = userCount ? (flags & 0xf7ffffff) : 0x40000000;  // src: GUESS (medium)
            prevFlags = _InterlockedCompareExchange(flagWord, newFlags, flags);
            flags = prevFlags;
            if (prevFlags == expected) {
                if (!userCount) {
                    unsigned int ringIndex = (((unsigned char)self->queueCursor) + 1) & 1;  // src: GUESS (medium)
                    Struct_14020c050_ringEntry* ringEntry = (Struct_14020c050_ringEntry*)(&((unsigned long long*)self)[ringIndex + 2 * ringIndex + 0x25]);  // src: GUESS (medium)
                    while (_InterlockedCompareExchange((volatile long*)ringEntry, 1, 0)) Sleep(0);
                    _mm_mfence();
                    *(char**)ringEntry->tail = (char*)obj;
                    ringEntry->tail = ((Struct_14020c050_obj*)obj)->next;
                    ringEntry->lock = 0;
                    _mm_mfence();
                    return (unsigned long long)((Struct_14020c050_obj*)obj)->next;
                }
                return (unsigned int)prevFlags;
            }
        }
        if (state == 0x20000000 || state == 0x10000000) {
            pendingFlags = flags | 0x80000000;
            long observed = _InterlockedCompareExchange(flagWord, pendingFlags, flags & 0x7fffffff);  // src: GUESS (medium)
            bool loopOk = (flags & 0x7fffffff) == observed;  // src: GUESS (medium)
            flags = observed;
            if (loopOk) break;
        }
    }
    BSResourceOpenContext* block = (BSResourceOpenContext*)obj->openContext;  // src: GUESS (medium)
    obj->openContext = 0;
    int finalizeOk = sub_14020bed0(self, obj, (const char*)block->blockData, block, state);  // src: GUESS (medium)
    BSResource_EntryDB_FreeLoadRequest(((Struct_14020c050_self_2*)self)->requestPool, (unsigned long long)block);
    if (finalizeOk) {
        long cur = *flagWord, prev;  // src: GUESS (medium)
        do {
            prev = cur;
            cur = _InterlockedCompareExchange(flagWord, (cur & 0x7ffffff) | 0x50000000, cur);
        } while (cur != prev);
        return (unsigned int)cur;
    }
    long prev;  // src: GUESS (medium)
    do {
        for (;;) {
            prev = pendingFlags;
            if ((pendingFlags & 0x7ffffff) == 0) break;
            long observed = _InterlockedCompareExchange(flagWord, (pendingFlags & 0x7ffffff) | 0x30000000, pendingFlags);  // src: GUESS (medium)
            pendingFlags = observed;
            if (observed == prev) return (unsigned int)observed;
        }
        pendingFlags = _InterlockedCompareExchange(flagWord, 0x40000000, pendingFlags);
    } while (pendingFlags != prev);
    sub_14020c320(self, obj);
    return 0;
}
