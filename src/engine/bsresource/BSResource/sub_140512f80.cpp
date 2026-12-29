// name: BSResource::EntryDB::FindOrCreateEntry  // src: GUESS (confidence: medium) (spinlock-guarded hash lookup on 3-key ID; inserts new refcounted Entry if absent, else increments re)
// sub_140512f80: concurrent hash-table find-or-insert (0x30-byte refcounted entry)
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0
extern "C" void BSTScatterTable_Compact(void* table);  // 140514fd0
extern "C" long long* BSResource_EntryDB_BGSBtrDB_DBTraits_FindEntrySlot(void* table, const void* key, void* sentinel);  // 140515810

extern "C" char DAT_1420b3360[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Entry {
    uint32_t k0;
    uint32_t k1;
    uint32_t k2;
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

    __forceinline Entry(const uint32_t* key)
        : k0(key[0]), k1(key[1]), k2(key[2]), refCount(1),
          f10(0), f18(0), f20(0), f28(0) {}
};

struct Table {
    Entry** buckets;
    uint32_t capacity;
    uint32_t tombstones;
    uint32_t count;
    uint32_t hits;
    uint32_t misses;
    volatile long lock;
};

}  // namespace

extern "C" Entry* sub_140512f80(Table* self, const uint32_t* key) {
    long lockState = self->lock;  // src: GUESS (medium)
    uint32_t spinCount = 0;  // src: GUESS (high)
    Entry* entry = nullptr;  // src: GUESS (medium)

    do {
        long expectedLock = lockState & 0x7FFFFFFF;  // src: GUESS (medium)
        long prevLock = _InterlockedCompareExchange(&self->lock, expectedLock + 1, expectedLock);  // src: GUESS (medium)
        lockState = prevLock;
        if (prevLock != expectedLock) {
            if (spinCount >= 10000) {
                Sleep(1);
            } else {
                ++spinCount;
                Sleep(0);
            }
            continue;
        }

        Entry** bucketSlot = (Entry**)BSResource_EntryDB_BGSBtrDB_DBTraits_FindEntrySlot(self, key, g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry);  // src: GUESS (medium)
        if (bucketSlot) {
            Entry* occupant = *bucketSlot;  // src: GUESS (medium)
            uint32_t wasTombstone = (occupant == (Entry*)g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry);  // src: GUESS (medium)
            if (occupant != (Entry*)g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry && occupant != nullptr) {
                _InterlockedIncrement(&occupant->refCount);
                ++self->hits;
                entry = occupant;
                _mm_mfence();
                _InterlockedDecrement(&self->lock);
            } else if (_InterlockedCompareExchange(&self->lock, 0x80000000, 1) == 1) {
                entry = new Entry(key);
                uint32_t cap = self->capacity;  // src: GUESS (medium)
                if (cap > 0x20 && self->tombstones > (cap >> 1)) {
                    BSTScatterTable_Compact(self);
                    uint32_t newCap = self->capacity;  // src: GUESS (medium)
                    Entry** bucketArr = self->buckets;  // src: GUESS (medium)
                    uint32_t mask = newCap - 1;  // src: GUESS (medium)
                    uint32_t idx = entry->k0 & mask;  // src: GUESS (medium)
                    uint32_t rem = newCap;  // src: GUESS (low)
                    do {
                        if (!bucketArr[idx]) {
                            bucketArr[idx] = entry;
                            rem = 1;
                        } else {
                            idx = (idx * 5 + 1) & mask;
                        }
                        --rem;
                    } while (rem);
                } else {
                    *bucketSlot = entry;
                    self->tombstones -= wasTombstone;
                }
                ++self->count;
                ++self->misses;
                _mm_mfence();
                self->lock = 0;
            } else {
                lockState = _InterlockedExchangeAdd(&self->lock, -1) - 1;
                if (spinCount < 10000) {
                    ++spinCount;
                    Sleep(0);
                } else {
                    Sleep(1);
                }
            }
        } else {
            if (_InterlockedCompareExchange(&self->lock, 0x80000000, 1) == 1) {
                uint32_t oldCap = self->capacity;  // src: GUESS (medium)
                uint32_t newCap = oldCap * 2;  // src: GUESS (medium)
                Entry** newBuckets = (Entry**)BSResource_DAP_Allocate(newCap * 8);  // src: GUESS (medium)
                memset(newBuckets, 0, (size_t)newCap * 8);
                for (uint32_t i = 0; i < self->capacity; ++i) {  // src: GUESS (high)
                    Entry* e = self->buckets[i];  // src: GUESS (medium)
                    if (e && e != (Entry*)g_BSResource_EntryDB_FindOrCreateEntry_12f80_pEntry) {
                        uint32_t mask = newCap - 1;  // src: GUESS (medium)
                        uint32_t idx = e->k0 & mask;  // src: GUESS (medium)
                        uint32_t rem = newCap;  // src: GUESS (low)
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
                entry = new Entry(key);
                uint32_t mask = newCap - 1;  // src: GUESS (medium)
                uint32_t rem = newCap;  // src: GUESS (low)
                uint32_t idx = mask & entry->k0;  // src: GUESS (medium)
                do {
                    if (!newBuckets[idx]) {
                        newBuckets[idx] = entry;
                        rem = 1;
                    } else {
                        idx = (idx * 5 + 1) & mask;
                    }
                    --rem;
                } while (rem);
                BSResource_DAP_Deallocate(self->buckets);
                ++self->count;
                ++self->misses;
                self->buckets = newBuckets;
                self->capacity = newCap;
                self->tombstones = 0;
                _mm_mfence();
                self->lock = 0;
            } else {
                lockState = _InterlockedExchangeAdd(&self->lock, -1) - 1;
                if (spinCount >= 10000) {
                    Sleep(1);
                } else {
                    ++spinCount;
                    Sleep(0);
                }
            }
        }
    } while (!entry);

    return entry;  // src: GUESS (low)
}
