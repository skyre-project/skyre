// name: BSResource::EntryDB::FindOrInsertEntry  // src: GUESS (confidence: medium) (spin-locked scatter-table probe idx*5+1, returns existing entry with refcount bump or inserts new 0x)
// sub_14050db50: concurrent hash-table find-or-insert of a 0x30-byte entry
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" char DAT_1420b3350[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" long long* BSResource_EntryDB_BGSBttDB_DBTraits_FindEntrySlot(void* table, const void* key, void* sentinel);  // 140510120
extern "C" void BSTScatterTable_Rehash_0f920(void* table);  // 14050f920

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

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline Entry(const unsigned int* keys /* src: GUESS (medium) */)
        : k0(keys[0]), k1(keys[1]), k2(keys[2]), refCount(1),
          f10(0), f18(0), f20(0), f28(0) {}
};

struct Table {
    Entry** buckets;
    unsigned int cap;
    unsigned int tombstones;
    unsigned int count;
    unsigned int hits;
    unsigned int inserts;
    volatile long lock;
};

}  // namespace

extern "C" Entry* sub_14050db50(Table* table /* src: GUESS (medium) */,
                                const unsigned int* key /* src: GUESS (medium) */) {
    long lockVal = table->lock;  // src: GUESS (low)
    unsigned int spins = 0;
    Entry* entry = nullptr;  // src: GUESS (medium)

    do {
        long expected = lockVal & 0x7FFFFFFF;
        long prev = _InterlockedCompareExchange(&table->lock, expected + 1, expected);
        bool ok = (expected == prev);
        lockVal = prev;
        if (!ok) {
            if (spins < 10000) {
                ++spins;
                Sleep(0);
            } else {
                Sleep(1);
            }
            continue;
        }

        Entry** slot = (Entry**)BSResource_EntryDB_BGSBttDB_DBTraits_FindEntrySlot(table, key, g_BSResource_EntryDB_FindOrInsertEntry_pEntry);
        if (slot) {
            Entry* cur = *slot;
            unsigned int isTombstone = (cur == (Entry*)g_BSResource_EntryDB_FindOrInsertEntry_pEntry);
            if (cur == (Entry*)g_BSResource_EntryDB_FindOrInsertEntry_pEntry || !cur) {
                if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) == 1) {
                    entry = new Entry(key);
                    unsigned int cap = table->cap;
                    if (cap > 0x20 && table->tombstones > (cap >> 1)) {
                        BSTScatterTable_Rehash_0f920(table);
                        unsigned int rem = table->cap;
                        unsigned int idx = entry->k0;  // src: GUESS (low)
                        Entry** tbl = table->buckets;
                        unsigned int mask = rem - 1;
                        idx &= mask;
                        do {
                            if (tbl[idx] == nullptr) {
                                tbl[idx] = entry;
                                rem = 1;
                            } else {
                                idx = (idx * 5 + 1) & mask;
                            }
                            --rem;
                        } while (rem);
                    } else {
                        *slot = entry;
                        table->tombstones -= isTombstone;
                    }
                    ++table->count;
                    ++table->inserts;
                    _mm_mfence();
                    table->lock = 0;
                } else {
                    lockVal = _InterlockedExchangeAdd(&table->lock, -1) - 1;
                    if (spins < 10000) {
                        ++spins;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                }
            } else {
                _InterlockedIncrement(&cur->refCount);
                ++table->hits;
                entry = cur;
                _mm_mfence();
                _InterlockedDecrement(&table->lock);
            }
        } else {
            if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) == 1) {
                unsigned int oldCap = table->cap;  // src: GUESS (medium)
                unsigned int newCap = oldCap * 2;
                Entry** newBuckets = (Entry**)BSResource_DAP_Allocate(newCap * 8);  // src: GUESS (medium)
                memset(newBuckets, 0, (size_t)newCap * 8);

                for (unsigned int i = 0; i < table->cap; ++i) {
                    Entry* e = table->buckets[i];
                    if (e && e != (Entry*)g_BSResource_EntryDB_FindOrInsertEntry_pEntry) {
                        unsigned int mask = newCap - 1;
                        unsigned int idx = e->k0 & mask;
                        unsigned int rem = newCap;
                        do {
                            if (newBuckets[idx] == nullptr) {
                                newBuckets[idx] = e;
                                rem = 1;
                            } else {
                                idx = (idx * 5 + 1) & mask;
                            }
                            --rem;
                        } while (rem);
                    }
                }

                entry = new Entry(key);
                unsigned int mask = newCap - 1;
                unsigned int rem = newCap;
                unsigned int idx = mask & entry->k0;  // src: GUESS (low)
                do {
                    if (newBuckets[idx] == nullptr) {
                        newBuckets[idx] = entry;
                        rem = 1;
                    } else {
                        idx = (idx * 5 + 1) & mask;
                    }
                    --rem;
                } while (rem);

                BSResource_DAP_Deallocate(table->buckets);
                ++table->count;
                ++table->inserts;
                table->buckets = newBuckets;
                table->cap = newCap;
                table->tombstones = 0;
                _mm_mfence();
                table->lock = 0;
            } else {
                lockVal = _InterlockedExchangeAdd(&table->lock, -1) - 1;
                if (spins < 10000) {
                    ++spins;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
            }
        }
    } while (!entry);

    return entry;  // src: GUESS (low)
}
