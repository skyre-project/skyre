// name: BSResource::EntryDB::FindOrCreateEntry  // src: GUESS (confidence: medium) (3-uint key hashed into a table, spinlock-guarded find-or-insert with refcount increment and growth)
// sub_14020b450: concurrent hash-table find-or-insert with reader/writer lock and table growth
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void BSTHashMap_Rehash_0c710(void* a1);  // 14020c710
extern "C" long long BSScatterTable_FindKeyOrFreeSlot(void* t, void* key, void* sentinel);  // 14020cde0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

extern "C" char DAT_142077698[];
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;

namespace {

struct Entry {
    unsigned int k0;
    unsigned int k1;
    unsigned int k2;
    volatile long refCount;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    static void operator delete(void*, size_t) noexcept {}

    __forceinline Entry(const unsigned int* key)
        : k0(key[0]), k1(key[1]), k2(key[2]), refCount(1),
          f10(0), f18(0), f20(0), f28(0) {}
};

struct Table {
    Entry** buckets;
    unsigned int capacity;
    unsigned int tombstones;
    unsigned int count;
    unsigned int hits;
    unsigned int inserts;
    volatile long lock;
};

__forceinline void InsertEntry(Entry** buckets, unsigned int capacity, Entry* entry) {
    unsigned int mask = capacity - 1;
    unsigned int idx = entry->k0 & mask;
    unsigned int rem = capacity;
    do {
        if (!buckets[idx]) {
            buckets[idx] = entry;
            rem = 1;
        } else {
            idx = (idx * 5 + 1) & mask;
        }
        --rem;
    } while (rem);
}

}  // namespace

extern "C" Entry* sub_14020b450(Table* table /* src: GUESS (medium) */, unsigned int* key /* src: GUESS (medium) */) {
    long curLock = table->lock;
    unsigned int spins = 0;
    Entry* result = nullptr;

    do {
        long expected = curLock & 0x7FFFFFFF;
        long prev = _InterlockedCompareExchange(&table->lock, expected + 1, expected);
        curLock = prev;
        if (prev != expected) {
            goto spin_wait;
        }

        {
            Entry** slot = (Entry**)BSScatterTable_FindKeyOrFreeSlot(table, key, g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry);
            if (slot) {
                Entry* existing = *slot;
                unsigned int wasSentinel = (existing == (Entry*)g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry);
                if (existing != (Entry*)g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry && existing != nullptr) {
                    _InterlockedIncrement(&existing->refCount);
                    ++table->hits;
                    result = existing;
                    _mm_mfence();
                    _InterlockedDecrement(&table->lock);
                } else if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) == 1) {
                    result = new Entry(key);
                    unsigned int cap = table->capacity;
                    if (cap > 0x20 && table->tombstones > (cap >> 1)) {
                        BSTHashMap_Rehash_0c710(table);
                        InsertEntry(table->buckets, table->capacity, result);
                    } else {
                        *slot = result;
                        table->tombstones -= wasSentinel;
                    }
                    ++table->count;
                    ++table->inserts;
                    _mm_mfence();
                    table->lock = 0;
                } else {
                    curLock = _InterlockedDecrement(&table->lock);
                    if (spins < 0x2710) {
                        ++spins;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                }
            } else {
                if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) != 1) {
                    curLock = _InterlockedDecrement(&table->lock);
                spin_wait:
                    DWORD ms;
                    if (spins < 0x2710) {
                        ++spins;
                        ms = 0;
                    } else {
                        ms = 1;
                    }
                    Sleep(ms);
                    continue;
                }

                unsigned int newCap = table->capacity * 2;
                Entry** newBuckets = (Entry**)BSResource_DAP_Allocate(newCap * 8);
                memset(newBuckets, 0, (size_t)newCap * 8);

                for (unsigned int i = 0; i < table->capacity; ++i) {
                    Entry* e = table->buckets[i];
                    if (e && e != (Entry*)g_BSResource_EntryDB_FindOrCreateEntry_0b450_pEntry) {
                        InsertEntry(newBuckets, newCap, e);
                    }
                }

                result = new Entry(key);
                InsertEntry(newBuckets, newCap, result);

                BSResource_DAP_Deallocate(table->buckets);
                ++table->count;
                ++table->inserts;
                table->buckets = newBuckets;
                table->capacity = newCap;
                table->tombstones = 0;
                _mm_mfence();
                table->lock = 0;
            }
        }
    } while (!result);

    return result;
}
