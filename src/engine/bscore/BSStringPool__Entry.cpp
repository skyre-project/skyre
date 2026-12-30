// BSStringPool__Entry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSStringPool__Entry.h
#include "types/MemoryManager.h"
#include "types/BucketTable.h"
#include "types/BSStringPool__Entry.h"
#include <intrin.h>
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140eb2360_next_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140eb2360_next_el {
    unsigned char unk00[0x8];  // 00
};
}

namespace {
// Struct_140eb2360_pool: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eb2360_pool {
    unsigned char _pad_0[0x80100];
    signed char initialized;  // 80100  src: GUESS (low) (field of BucketTable)
};
static_assert(sizeof(Struct_140eb2360_pool) == 0x80101, "Struct_140eb2360_pool layout");
}

namespace {
// Struct_140eb2570_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140eb2570_table {
    unsigned char _pad_0[0x80100];
    unsigned char isInitialized;  // 80100  src: GUESS (low)
};
static_assert(sizeof(Struct_140eb2570_table) == 0x80101, "Struct_140eb2570_table layout");
}

namespace {
// Struct_140eb2570_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb2570_entry {
    unsigned char _pad_0[0x8];
    unsigned int refCountAndFlags;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb2570_entry) == 0xC, "Struct_140eb2570_entry layout");
}

namespace {
// Struct_140eb2570_bucketLock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140eb2570_bucketLock {
    int threadId;                          // 00  src: GUESS (low)
    int lockCount;                          // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140eb2570_bucketLock) == 0x8, "Struct_140eb2570_bucketLock layout");
}
extern "C" {
__declspec(dllimport) unsigned long __stdcall GetCurrentThreadId(void);
__declspec(dllimport) void __stdcall Sleep(unsigned long);
extern int DAT_14369ac98;
struct MemoryManager;
extern MemoryManager DAT_14369a810;
}
namespace {
struct SpinLock {
    unsigned owner;
    long count;
};
static __forceinline bool TryLock(SpinLock* l /* src: GUESS (low) */) {
    return _InterlockedCompareExchange(&l->count, 1, 0) == 0;
}
static __forceinline void Lock(SpinLock* l /* src: GUESS (low) */) {
    unsigned long tid = GetCurrentThreadId();  // src: GUESS (high)
    _mm_lfence();
    if (l->owner == tid) {
        _InterlockedIncrement(&l->count);
    } else {
        unsigned spins = 0;  // src: GUESS (medium)
        if (!TryLock(l)) {
            _mm_pause();
            if (!TryLock(l)) {
                for (;;) {
                    ++spins;
                    unsigned long ms = 0;  // src: GUESS (medium)
                    for (;;) {
                        Sleep(ms);
                        if (TryLock(l)) goto got;
                        if (spins < 10000) break;
                        ms = 1;
                    }
                }
            }
        got:
            _mm_lfence();
        }
        l->owner = tid;
        _mm_sfence();
    }
}
static __forceinline void Unlock(SpinLock* l /* src: GUESS (low) */) {
    _mm_lfence();
    if (l->owner == GetCurrentThreadId()) {
        if (l->count == 1) {
            l->owner = 0;
            _mm_mfence();
            _InterlockedCompareExchange(&l->count, 0, 1);
        } else {
            _InterlockedDecrement(&l->count);
        }
    }
}
struct Guard {
    SpinLock* l;
    __forceinline Guard(SpinLock* x /* src: GUESS (low) */) : l(x) { Lock(l); }
    __forceinline ~Guard() { Unlock(l); }
};
struct Entry {
    Entry* next;
    unsigned flags;
};
}
extern "C" int DAT_14369ac98;

namespace {
struct ClearSlot {
    long long* p;
    ~ClearSlot() { *p = 0; }
};
}

// sub_140eb2360  name: BSStringPool::Entry::release8  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140eb2360 -- BSFixedString release: drop one reference on the pooled string entry
//   (header at data-0x18: next link, u32 refcount/flags at -0x10 with the low 15 bits as count,
//   bucket index in the high 16 bits). Counts >= 0x7fff are permanent. The last reference is
//   dropped under the bucket's recursive spin lock (pool + (0x10000 + (hash & 0x1f)) * 8): the
//   entry is unlinked from its bucket chain and freed through the MemoryManager. Always nulls
//   the string pointer.
void BSStringPool__Entry::release8() {
    SKD_FN(140eb2360);
    char** strPtr /* src: GUESS (medium) */ = (char**)this;
    char* s = *strPtr;  // src: GUESS (medium)
    if (s) {
        Entry* entry = (Entry*)(s - 0x18);  // src: GUESS (high)
        Struct_140eb2360_pool* pool = (Struct_140eb2360_pool*)BucketTable::GetSingleton();  // src: GUESS (medium)
        if (pool->initialized) {
            unsigned observed = entry->flags;  // src: GUESS (medium)
            bool done;  // src: GUESS (high)
            do {
                unsigned cur = observed;  // src: GUESS (high)
                if ((cur & 0x7fff) == 1) {
                    unsigned bucket = cur >> 16;  // src: GUESS (medium)
                    SpinLock* lock = (SpinLock*)&((Struct_140eb2360_next_el*)pool)[((unsigned long long)(bucket & 0x1f) + 0x10000)];  // src: GUESS (medium)
                    Guard guard(lock);  // src: GUESS (medium)
                    unsigned now = entry->flags;  // src: GUESS (high)
                    if ((now & 0x7fff) == 1) {
                        Entry** link = (Entry**)&((Struct_140eb2360_next_el*)pool)[(unsigned long long)bucket];  // src: GUESS (medium)
                        Entry* node;  // src: GUESS (medium)
                        for (;;) {
                            node = *link;
                            if (!node) break;
                            if (node == entry) {
                                *link = node->next;
                                if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                                MemoryManager_Instance_cbuffer.Deallocate(node, 0);
                                break;
                            }
                            link = &node->next;
                        }
                        done = true;
                    } else {
                        observed = _InterlockedCompareExchange((volatile long*)&entry->flags, now - 1, now);
                        done = observed == now;
                    }
                } else {
                    if ((cur & 0x7fff) >= 0x7fff) break;
                    observed = _InterlockedCompareExchange((volatile long*)&entry->flags, cur - 1, cur);
                    done = observed == cur;
                }
            } while (!done);
        }
    }
    *strPtr = 0;
}

// sub_140eb2570  name: BSStringPool::Entry::release16  // src: COMMONLIB (CommonLibSSE-po3)
// Releases a handle slot: spin-locked per-thread bucket update, unlink from bucket list, MM free.
long long BSStringPool__Entry::release16() {
    SKD_FN(140eb2570);
    ClearSlot g{((long long*)this)};  // src: GUESS (low) (RAII guard that zeroes the slot on exit)
    long long value = *((long long*)this);  // src: GUESS (medium) (reused: handle, then table pointer)
    Struct_140eb2570_entry* entry;  // src: GUESS (medium) (handle minus 0x18 header)
    Struct_140eb2570_table* table;  // src: GUESS (medium) (bucket table from GetSingleton)
    unsigned word;  // src: GUESS (medium) (packed refcount/owner word at entry+8)
    unsigned prevWord;  // src: GUESS (low)
    unsigned refBits;  // src: GUESS (medium) (word & 0x7FFF)
    unsigned spins;  // src: GUESS (low)
    unsigned word2;  // src: GUESS (low)
    unsigned threadId;  // src: GUESS (high) (GetCurrentThreadId)
    unsigned backoff;  // src: GUESS (low)
    s64* link;  // src: GUESS (medium) (bucket list cursor)
    long long* node;  // src: GUESS (medium) (list node being compared)
    Struct_140eb2570_bucketLock* bucketLock;  // src: GUESS (medium) (per-thread bucket owner/lock pair)
    bool done;  // src: GUESS (high) (loop exit flag)

    if (!value) {
        return value;  // src: GUESS (low)
    }
    entry = (Struct_140eb2570_entry*)(value - 0x18);
    value = (long long)BucketTable::GetSingleton();  // src: GUESS (low)
    table = (Struct_140eb2570_table*)value;
    if (!table->isInitialized) {
        return value;  // src: GUESS (low)
    }
    word = entry->refCountAndFlags;
    do {
        prevWord = word;
        refBits = word & 0x7FFF;
        if (refBits == 1) {
            bucketLock = &((Struct_140eb2570_bucketLock*)table)[((long long)((word >> 16) & 0x1F) + 0x10000)];
            threadId = GetCurrentThreadId();
            _mm_lfence();
            if (*(volatile long*)&bucketLock->threadId == (long)threadId) {
                _InterlockedIncrement((volatile long*)&bucketLock->lockCount);
            } else {
                spins = 0;
                if (_InterlockedCompareExchange((volatile long*)&bucketLock->lockCount, 1, 0)) {
                    _mm_pause();
                    if (_InterlockedCompareExchange((volatile long*)&bucketLock->lockCount, 1, 0)) {
                    LABEL_9:
                        ++spins;
                        for (backoff = 0;; backoff = 1) {
                            Sleep(backoff);
                            if (!_InterlockedCompareExchange((volatile long*)&bucketLock->lockCount, 1, 0))
                                break;
                            if (spins < 0x2710)
                                goto LABEL_9;
                        }
                    }
                    _mm_lfence();
                }
                bucketLock->threadId = (long)threadId;
                _mm_sfence();
            }
            word2 = entry->refCountAndFlags;
            if ((word2 & 0x7FFF) == 1) {
                // Unlink the entry from its bucket list under the bucket lock.
                for (link = (s64*)(&((unsigned long long*)table)[(long long)(word >> 16)]);; link = (s64*)(*link)) {
                    node = (long long*)(*link);
                    if (!*link)
                        break;
                    if (node == (long long*)entry) {
                        *link = *node;
                        if (MemoryManager_Instance_uiinitFence != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                        MemoryManager_Instance_cbuffer.Deallocate(node, 0);
                        break;
                    }
                }
                done = true;
            } else {
                word = _InterlockedCompareExchange((volatile long*)&entry->refCountAndFlags, word2 - 1, word2);
                done = (word2 == word);
            }
            _mm_lfence();
            if (*(volatile long*)&bucketLock->threadId == (long)GetCurrentThreadId()) {
                if (*(volatile long*)&bucketLock->lockCount == 1) {
                    bucketLock->threadId = 0;
                    _mm_mfence();
                    _InterlockedCompareExchange((volatile long*)&bucketLock->lockCount, 0, 1);
                } else {
                    _InterlockedDecrement((volatile long*)&bucketLock->lockCount);
                }
            }
        } else {
            if (refBits >= 0x7FFF)
                break;
            word = _InterlockedCompareExchange((volatile long*)&entry->refCountAndFlags, word - 1, word);
            done = (word == prevWord);
        }
    } while (!done);
    return (long long)this;
}
