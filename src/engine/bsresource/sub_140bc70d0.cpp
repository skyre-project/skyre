// name: BSResource::EntryDB::GetOrCreateEntry  // src: GUESS (confidence: medium) (reader-count CAS loop, inserts a new Entry on miss, bumps refCount on hit, rehashes via RebuildHashT)
// sub_140bc70d0: concurrent hash-table lookup/insert with spinlock and resize
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stddef.h>

extern "C" void sub_140bc8920(void* a1);
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;
extern "C" long long HashTable_FindSlot(void* t, void* key, void* sentinel);  // 140bc93d0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

extern "C" long long DAT_1420c5a50[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned k0;
    unsigned k1;
    unsigned k2;
    volatile long refCount;
    unsigned long long pad10;
    unsigned long long pad18;
    unsigned long long pad20;
    unsigned long long pad28;

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*) noexcept {}

    __forceinline Entry(const unsigned* key) noexcept
        : k0(key[0]),
          k1(key[1]),
          k2(key[2]),
          refCount(1),
          pad10(0),
          pad18(0),
          pad20(0),
          pad28(0) {}
};

struct Table {
    Entry** buckets;
    unsigned capacity;
    unsigned tombstones;
    unsigned count;
    unsigned hits;
    unsigned inserts;
    volatile long lock;
};

}  // namespace

extern "C" Entry* sub_140bc70d0(Table* self, unsigned* key) {
    long lockVal = self->lock;  // src: GUESS (medium) last observed lock word
    unsigned spins = 0;  // src: GUESS (medium) backoff counter
    Entry* result = nullptr;  // src: GUESS (high) loop exits when non-null

    do {
        long expected = lockVal & 0x7FFFFFFF;  // src: GUESS (medium) lock word with writer bit cleared
        long prev = _InterlockedCompareExchange(&self->lock, expected + 1, expected);  // src: GUESS (medium) value seen by CAS
        lockVal = prev;
        if (prev != expected) {
            // lost the race for a reader slot: back off and retry
            if (spins < 10000) {
                ++spins;
                Sleep(0);
            } else {
                Sleep(1);
            }
            continue;
        }

        Entry** slot = (Entry**)HashTable_FindSlot(self, key, g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry);  // src: GUESS (medium) bucket found by FindSlot
        if (slot) {
            Entry* existing = *slot;  // src: GUESS (medium) entry currently in the slot
            unsigned isTombstone = (existing == (Entry*)g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry);  // src: GUESS (medium) slot held a tombstone
            if (existing == (Entry*)g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry || !existing) {
                // empty or tombstone slot: try to upgrade to writer and insert
                if (_InterlockedCompareExchange(&self->lock, 0x80000000, 1) == 1) {
                    result = new Entry(key);
                    unsigned cap = self->capacity;  // src: GUESS (medium) bucket count
                    if (cap > 0x20 && self->tombstones > (cap >> 1)) {
                        // too many tombstones: rehash in place
                        sub_140bc8920(self);
                        unsigned newCap = self->capacity;  // src: GUESS (low) reused as probe counter
                        unsigned mask = newCap - 1;  // src: GUESS (medium) index mask
                        unsigned idx = result->k0 & mask;  // src: GUESS (medium) probe start
                        Entry** buckets = self->buckets;  // src: GUESS (medium) bucket array
                        do {
                            if (!buckets[idx]) {
                                buckets[idx] = result;
                                newCap = 1;
                            } else {
                                idx = (idx * 5 + 1) & mask;
                            }
                            --newCap;
                        } while (newCap);
                    } else {
                        *slot = result;
                        self->tombstones -= isTombstone;
                    }
                    ++self->count;
                    ++self->inserts;
                    _mm_mfence();
                    self->lock = 0;
                } else {
                    // writer upgrade failed: drop our reader count and back off
                    lockVal = _InterlockedExchangeAdd(&self->lock, -1) - 1;
                    if (spins < 10000) {
                        ++spins;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                }
            } else {
                // existing live entry: take a reference and return it
                _InterlockedIncrement(&existing->refCount);
                ++self->hits;
                result = existing;
                _mm_mfence();
                _InterlockedDecrement(&self->lock);
            }
        } else {
            // key not present and no slot: grow the table and insert
            if (_InterlockedCompareExchange(&self->lock, 0x80000000, 1) == 1) {
                unsigned newCap = self->capacity * 2;  // src: GUESS (medium) doubled bucket count
                Entry** newBuckets = (Entry**)BSResource_DAP_Allocate(newCap * 8);  // src: GUESS (medium) new bucket array
                memset(newBuckets, 0, (size_t)newCap * 8);

                // re-insert all live entries into the new array
                for (unsigned i = 0; i < self->capacity; ++i) {  // src: GUESS (high) loop over old buckets
                    Entry* e = self->buckets[i];  // src: GUESS (medium) old bucket entry
                    if (e && e != (Entry*)g_BSResource_EntryDB_GetOrCreateEntry_c70d0_pEntry) {
                        unsigned mask = newCap - 1;  // src: GUESS (medium) index mask
                        unsigned idx = e->k0 & mask;  // src: GUESS (medium) probe start
                        unsigned rem = newCap;  // src: GUESS (low) probe counter
                        do {
                            if (!newBuckets[idx]) {
                                newBuckets[idx] = e;
                                rem = 1;
                            } else {
                                idx = (idx * 5 + 1) & mask;
                            }
                            --rem;
                        } while (rem);
                    }
                }

                result = new Entry(key);
                unsigned mask = newCap - 1;  // src: GUESS (medium) index mask
                unsigned rem = newCap;  // src: GUESS (low) probe counter
                unsigned idx = result->k0 & mask;  // src: GUESS (medium) probe start
                do {
                    if (!newBuckets[idx]) {
                        newBuckets[idx] = result;
                        rem = 1;
                    } else {
                        idx = (idx * 5 + 1) & mask;
                    }
                    --rem;
                } while (rem);

                BSResource_DAP_Deallocate(self->buckets);
                ++self->count;
                ++self->inserts;
                self->buckets = newBuckets;
                self->capacity = newCap;
                self->tombstones = 0;
                _mm_mfence();
                self->lock = 0;
            } else {
                // writer upgrade failed: drop our reader count and back off
                lockVal = _InterlockedExchangeAdd(&self->lock, -1) - 1;
                if (spins < 10000) {
                    ++spins;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
            }
        }
    } while (!result);

    return result;
}
