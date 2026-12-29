// name: BSResource::EntryDB::GetOrCreateEntry  // src: GUESS (confidence: medium) (3-dword key lookup, refcount increment on hit, locked insert and table growth on miss)
// sub_14042b810: concurrent hash-table find-or-insert (3-dword key -> 0x30-byte refcounted node)
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct Key {
    uint32_t k0;
    uint32_t k1;
    uint32_t k2;
};

struct Node;

struct Hdr {
    Node** buckets;
    uint32_t cap;
    uint32_t tombstones;
    uint32_t count;
    uint32_t hits;
    uint32_t inserts;
    volatile long lock;
};
}

extern "C" char DAT_1420b06a0[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" long long BSResource_FindEntrySlot(void* table, void* key, void* target);  // 140430500
extern "C" void BSScatterTable_Compact_2f3a0(void* table);  // 14042f3a0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

namespace {
struct Node {
    uint32_t k0;
    uint32_t k1;
    uint32_t k2;
    volatile long refCount;
    uint64_t f10;
    uint64_t f18;
    uint64_t f20;
    uint64_t f28;

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    __forceinline Node(const Key* k)
        : k0(k->k0), k1(k->k1), k2(k->k2), refCount(1), f10(0), f18(0), f20(0), f28(0) {}
};
}

// DAT_1420b06a0 is the tombstone sentinel stored in bucket slots.
extern "C" Node* sub_14042b810(Hdr* hdr /* src: GUESS (medium) */, Key* key /* src: GUESS (medium) */) {
    long lockVal = hdr->lock;
    unsigned int spins = 0;
    Node* result = nullptr;

    do {
        long expected = lockVal & 0x7FFFFFFF;
        long prev = _InterlockedCompareExchange(&hdr->lock, expected + 1, expected);
        bool ok = (expected == prev);
        lockVal = prev;
        if (!ok)
            goto spin_sleep;

        Node** slot = (Node**)BSResource_FindEntrySlot(hdr, key, g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode);
        if (slot) {
            Node* cur = *slot;
            uint32_t wasTombstone = (cur == (Node*)g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode);
            if (cur == (Node*)g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode || !cur) {
                if (_InterlockedCompareExchange(&hdr->lock, 0x80000000, 1) == 1) {
                    result = new Node(key);
                    uint32_t cap = hdr->cap;
                    if (cap > 0x20 && hdr->tombstones > (cap >> 1)) {
                        BSScatterTable_Compact_2f3a0(hdr);
                        uint32_t rem = hdr->cap;
                        uint32_t idx = result->k0;
                        Node** table = hdr->buckets;
                        uint32_t mask = rem - 1;
                        idx &= mask;
                        do {
                            if (table[idx] == nullptr) {
                                table[idx] = result;
                                rem = 1;
                            } else {
                                idx = (idx * 5 + 1) & mask;
                            }
                            --rem;
                        } while (rem);
                    } else {
                        *slot = result;
                        hdr->tombstones -= wasTombstone;
                    }
                    ++hdr->count;
                    ++hdr->inserts;
                    _mm_mfence();
                    hdr->lock = 0;
                } else {
                    lockVal = _InterlockedExchangeAdd(&hdr->lock, -1) - 1;
                    if (spins < 10000) {
                        ++spins;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                }
            } else {
                _InterlockedIncrement(&cur->refCount);
                ++hdr->hits;
                result = cur;
                _mm_mfence();
                _InterlockedDecrement(&hdr->lock);
            }
        } else {
            if (_InterlockedCompareExchange(&hdr->lock, 0x80000000, 1) != 1) {
                lockVal = _InterlockedExchangeAdd(&hdr->lock, -1) - 1;
            spin_sleep:
                DWORD ms;
                if (spins < 10000) {
                    ++spins;
                    ms = 0;
                } else {
                    ms = 1;
                }
                Sleep(ms);
                continue;
            }

            uint32_t oldCap = hdr->cap;
            uint32_t newCap = oldCap * 2;
            Node** newTable = (Node**)BSResource_DAP_Allocate(newCap * 8);
            memset(newTable, 0, (size_t)newCap * 8);

            for (uint32_t i = 0; i < hdr->cap; ++i) {
                Node* entry = hdr->buckets[i];
                if (entry && entry != (Node*)g_BSResource_EntryDB_GetOrCreateEntry_2b810_pNode) {
                    uint32_t mask = newCap - 1;
                    uint32_t idx = entry->k0 & mask;
                    uint32_t rem = newCap;
                    do {
                        if (newTable[idx] == nullptr) {
                            newTable[idx] = entry;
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
            uint32_t idx = mask & result->k0;
            do {
                if (newTable[idx] == nullptr) {
                    newTable[idx] = result;
                    rem = 1;
                } else {
                    idx = (idx * 5 + 1) & mask;
                }
                --rem;
            } while (rem);

            BSResource_DAP_Deallocate(hdr->buckets);
            ++hdr->count;
            ++hdr->inserts;
            hdr->buckets = newTable;
            hdr->cap = newCap;
            hdr->tombstones = 0;
            _mm_mfence();
            hdr->lock = 0;
        }
    } while (!result);

    return result;
}
