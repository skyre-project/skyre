// name: BSResource::EntryDB::FindOrCreateEntry  // src: GUESS (confidence: medium) (3-uint key hashed into a table, find-or-insert returning a refcounted node, reader/writer spinlock, )
// sub_140245760: concurrent hash-table find-or-insert with reader/writer lock, rehash, and tombstone compaction
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
struct Node;
struct Table {
    Node** buckets;
    unsigned int size;
    unsigned int tombstones;
    unsigned int count;
    unsigned int hits;
    unsigned int inserts;
    volatile long lock;
};
}

extern "C" char DAT_142079f40[];
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void BSTScatterTable_Rehash_471b0(void* t);  // 1402471b0
extern "C" long long BSResource_EntryDB_LipSynchAnimDB_DBTraits_FindEntrySlot(void* a, void* k, void* c);  // 140247b40
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" void* BSResource_DAP_Allocate(unsigned int size);  // 140ecf950
extern "C" void BSResource_DAP_Deallocate(void* p);  // 140ecf9a0

namespace {
struct Node {
    unsigned int k0;
    unsigned int k1;
    unsigned int k2;
    volatile long refCount;
    unsigned long long f10;
    unsigned long long f18;
    unsigned long long f20;
    unsigned long long f28;

    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }

    __forceinline Node(const unsigned int* k)
        : k0(k[0]), k1(k[1]), k2(k[2]), refCount(1), f10(0), f18(0), f20(0), f28(0) {}
};
}

extern "C" Node* sub_140245760(Table* table /* src: GUESS (high) */, unsigned int* key /* src: GUESS (high) */) {
    long lockWord = table->lock;  // src: GUESS (medium) last observed lock word
    unsigned int spins = 0;  // src: GUESS (medium) spin counter before sleeping
    Node* result = nullptr;  // src: GUESS (medium) node found or inserted
    do {
        long expectedLock = lockWord & 0x7FFFFFFF;  // src: GUESS (medium) reader count without writer bit
        long prevLock = _InterlockedCompareExchange(&table->lock, expectedLock + 1, expectedLock);  // src: GUESS (medium) lock value before CAS
        lockWord = prevLock;
        if (prevLock != expectedLock) {
            DWORD sleepMs;  // src: GUESS (medium) backoff delay
            if (spins < 10000) {
                ++spins;
                sleepMs = 0;
            } else {
                sleepMs = 1;
            }
            Sleep(sleepMs);
            continue;
        }

        Node** slot = (Node**)BSResource_EntryDB_LipSynchAnimDB_DBTraits_FindEntrySlot(table, key, g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode);  // src: GUESS (medium) bucket slot for key
        if (slot) {
            Node* cur = *slot;  // src: GUESS (medium) existing entry in slot
            unsigned int isTombstone = (cur == (Node*)g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode);  // src: GUESS (medium) slot holds a deleted marker
            if (cur == (Node*)g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode || !cur) {
                if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) == 1) {
                    result = new Node(key);
                    unsigned int sz = table->size;  // src: GUESS (medium) current bucket count
                    if (sz > 0x20 && table->tombstones > (sz >> 1)) {
                        BSTScatterTable_Rehash_471b0(table);
                        unsigned int newSz = table->size;  // src: GUESS (medium) size after compaction
                        Node** b = table->buckets;  // src: GUESS (medium) bucket array
                        unsigned int mask = newSz - 1;  // src: GUESS (medium) probe mask
                        unsigned int idx = result->k0 & mask;  // src: GUESS (medium) probe start index
                        do {
                            if (b[idx] == nullptr) {
                                b[idx] = result;
                                newSz = 1;
                            } else {
                                idx = (idx * 5 + 1) & mask;
                            }
                            --newSz;
                        } while (newSz);
                    } else {
                        *slot = result;
                        table->tombstones -= isTombstone;
                    }
                    ++table->count;
                    ++table->inserts;
                    _mm_mfence();
                    table->lock = 0;
                } else {
                    lockWord = _InterlockedExchangeAdd(&table->lock, -1) - 1;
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
                result = cur;
                _mm_mfence();
                _InterlockedDecrement(&table->lock);
            }
        } else {
            if (_InterlockedCompareExchange(&table->lock, 0x80000000, 1) == 1) {
                unsigned int oldSz = table->size;  // src: GUESS (medium) size before rehash
                unsigned int newSz = oldSz * 2;  // src: GUESS (medium) doubled size for rehash
                Node** newBuckets = (Node**)BSResource_DAP_Allocate(newSz * 8);  // src: GUESS (medium) new bucket array
                memset(newBuckets, 0, (size_t)newSz * 8);
                for (unsigned int i = 0; i < table->size; ++i) {  // src: GUESS (medium) bucket index
                    Node* e = table->buckets[i];  // src: GUESS (medium) entry being rehashed
                    if (e && e != (Node*)g_BSResource_EntryDB_FindOrCreateEntry_45760_pNode) {
                        unsigned int mask = newSz - 1;  // src: GUESS (medium) probe mask for new array
                        unsigned int idx = e->k0 & mask;  // src: GUESS (medium) probe start index
                        unsigned int rem = newSz;  // src: GUESS (medium) remaining probe budget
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
                result = new Node(key);
                unsigned int mask = newSz - 1;  // src: GUESS (medium) probe mask for new array
                unsigned int rem = newSz;  // src: GUESS (medium) remaining probe budget
                unsigned int idx = mask & result->k0;  // src: GUESS (medium) probe start index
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
                table->size = newSz;
                table->tombstones = 0;
                _mm_mfence();
                table->lock = 0;
            } else {
                lockWord = _InterlockedExchangeAdd(&table->lock, -1) - 1;
                DWORD sleepMs;  // src: GUESS (medium) backoff delay
                if (spins < 10000) {
                    ++spins;
                    sleepMs = 0;
                } else {
                    sleepMs = 1;
                }
                Sleep(sleepMs);
            }
        }
    } while (!result);
    return result;
}
