// name: BSResource::EntryDB::GetOrCreateEntry  // src: GUESS (confidence: medium) (spinlock-guarded hash find-or-insert with refcounted nodes, tombstones, and resize)
// sub_1405074e0: concurrent hash table find-or-insert with tombstone compaction and resize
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
extern "C" long long* BSResource_EntryDB_BGSBtoDB_DBTraits_FindEntrySlot(void* table, const void* key, void* tombstone);  // 14050a3c0
extern "C" void BSTScatterTable_Rehash_09b80(void* table);  // 140509b80

extern "C" char DAT_1420b3328[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

namespace {

struct Key {
    uint32_t a;
    uint32_t b;
    uint32_t c;
};

struct Node {
    uint32_t a;
    uint32_t b;
    uint32_t c;
    volatile long refCount;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;

    static void* operator new(size_t size) {
        if (MemoryManager_Instance_uiinitFence != 2) {
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        }
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, size, 0, false);
    }

    static void operator delete(void*) {}

    __forceinline Node(const Key* k) {
        a = k->a;
        b = k->b;
        c = k->c;
        refCount = 1;
        f10 = 0;
        f18 = 0;
        f20 = 0;
        f28 = 0;
    }
};

struct Table {
    Node** buckets;
    uint32_t capacity;
    uint32_t tombstones;
    uint32_t count;
    uint32_t hits;
    uint32_t inserts;
    volatile long lock;
};

}  // namespace

extern "C" Node* sub_1405074e0(Table* table /* src: GUESS (medium) */, const Key* key /* src: GUESS (medium) */) {
    long lockState = table->lock;  // src: GUESS (low)
    uint32_t spins = 0;  // src: GUESS (medium)
    Node* result = nullptr;  // src: GUESS (medium)

    do {
        long expected = lockState & 0x7FFFFFFF;
        long prev = _InterlockedCompareExchange(&table->lock, expected + 1, expected);
        bool ok = (expected == prev);
        lockState = prev;
        if (!ok) {
            if (spins < 10000) {
                ++spins;
                Sleep(0);
            } else {
                Sleep(1);
            }
            continue;
        }

        Node** slot = (Node**)BSResource_EntryDB_BGSBtoDB_DBTraits_FindEntrySlot(table, key, g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode);
        if (slot) {
            Node* existing = *slot;
            uint32_t isTombstone = (existing == (Node*)g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode);
            if (existing != (Node*)g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode && existing != nullptr) {
                _InterlockedIncrement(&existing->refCount);
                ++table->hits;
                result = existing;
                _mm_mfence();
                _InterlockedDecrement(&table->lock);
            } else {
                if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) == 1) {
                    result = new Node(key);
                    uint32_t cap = table->capacity;
                    if (cap > 0x20 && table->tombstones > (cap >> 1)) {
                        BSTScatterTable_Rehash_09b80(table);
                        uint32_t curCap = table->capacity;
                        uint32_t idx = result->a;
                        Node** b = table->buckets;
                        uint32_t mask = curCap - 1;
                        idx &= mask;
                        do {
                            if (b[idx] == nullptr) {
                                b[idx] = result;
                                curCap = 1;
                            } else {
                                idx = (idx * 5 + 1) & mask;
                            }
                            --curCap;
                        } while (curCap);
                    } else {
                        *slot = result;
                        table->tombstones -= isTombstone;
                    }
                    ++table->count;
                    ++table->inserts;
                    _mm_mfence();
                    table->lock = 0;
                } else {
                    lockState = _InterlockedExchangeAdd(&table->lock, -1) - 1;
                    if (spins < 10000) {
                        ++spins;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                }
            }
        } else {
            if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) == 1) {
                uint32_t oldCap = table->capacity;
                uint32_t newCap = oldCap * 2;
                Node** newBuckets = (Node**)BSResource_DAP_Allocate(newCap * 8);
                memset(newBuckets, 0, (size_t)newCap * 8);

                for (uint32_t i = 0; i < table->capacity; ++i) {
                    Node* entry = table->buckets[i];
                    if (entry && entry != (Node*)g_BSResource_EntryDB_GetOrCreateEntry_074e0_pNode) {
                        uint32_t mask = newCap - 1;
                        uint32_t idx = entry->a & mask;
                        uint32_t rem = newCap;
                        do {
                            if (newBuckets[idx] == nullptr) {
                                newBuckets[idx] = entry;
                                rem = 1;
                            } else {
                                idx = (idx * 5 + 1) & mask;
                            }
                            --rem;
                        } while (rem);
                    }
                }

                result = new Node(key);
                uint32_t mask = newCap - 1;
                uint32_t rem = newCap;
                uint32_t idx = mask & result->a;
                do {
                    if (newBuckets[idx] == nullptr) {
                        newBuckets[idx] = result;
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
                table->capacity = newCap;
                table->tombstones = 0;
                _mm_mfence();
                table->lock = 0;
            } else {
                lockState = _InterlockedExchangeAdd(&table->lock, -1) - 1;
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
