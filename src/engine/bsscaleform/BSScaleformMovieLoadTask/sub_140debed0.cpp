// name: ScaleformHashTable::Rehash  // src: GUESS (confidence: medium) (resizes table and rehashes 0x30-byte buckets)
// sub_140debed0: resizes and rehashes a Scaleform hash table with 0x30-byte buckets
#include <stdint.h>
#include <math.h>
#include <intrin.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
#pragma float_control(precise, on)  // Scaleform was compiled with the default float setting

// Opaque_140debed0_allocCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140debed0_allocCtx;

extern "C" long long sub_140de8370(void* table);
extern "C" unsigned long long ScaleformHashTable_HashKey16(void* a1, const void* key);  // 140de78e0
extern "C" void ScaleformHashTable_CheckGrowForInsert(void* a1, void* allocCtx);  // 140de81e0
extern "C" void* DAT_143275ae0;

namespace {
struct EntryValue {
    __m128i lo;
    __m128i hi;
};

struct HashEntry {
    uint64_t nextInChain;
    uint64_t effectiveHash;
    EntryValue value;
};

struct HashTable {
    uint64_t entryCount;
    uint64_t sizeMask;
    HashEntry entries[1];
};
}  // namespace

extern "C" void sub_140debed0(HashTable** tableSlot /* src: GUESS (medium) */, Opaque_140debed0_allocCtx* allocCtx /* src: GUESS (medium) */, uint64_t requestedCount /* src: GUESS (medium) */) {
    if (!requestedCount) {
        sub_140de8370(tableSlot);
        return;
    }

    uint64_t bucketCount;  // src: GUESS (high) (power of two, minimum 8)
    if (requestedCount < 8) {
        bucketCount = 8;
    } else {
        int log2Cap = logf(requestedCount - 1) / 0.69314718f + 1.0f;  // src: GUESS (medium) (ceil log2 of count)
        bucketCount = 1ULL << log2Cap;
    }

    int allocFlags = 2;
    void* heapAllocator = GMemory_pGlobalHeap;  // src: GUESS (medium) (global heap, vtbl slot 0x70 is alloc)
    HashTable* newTable = (*reinterpret_cast<HashTable* (**)(void*, void*, uint64_t, int*)>(
        *reinterpret_cast<uintptr_t*>(heapAllocator) + 0x70))(heapAllocator, allocCtx, bucketCount * 0x30 + 0x10, &allocFlags);

    newTable->entryCount = 0;
    newTable->sizeMask = bucketCount - 1;
    if (bucketCount) {
        for (u64 i = 0; i < bucketCount; ++i) {
            newTable->entries[i].nextInChain = -2;
        }
    }

    HashTable* oldTable = *tableSlot;
    if (oldTable) {
        uint64_t oldCount = oldTable->sizeMask + 1;
        u64 byteOffset = 0;
        do {
            char* base = reinterpret_cast<char*>(*tableSlot);
            HashEntry* srcEntry = reinterpret_cast<HashEntry*>(base + byteOffset + 0x10);
            if (srcEntry->nextInChain != static_cast<uint64_t>(-2)) {
                uint64_t rawHash = ScaleformHashTable_HashKey16(&allocFlags, &srcEntry->value);
                ScaleformHashTable_CheckGrowForInsert(&newTable, allocCtx);
                uint64_t naturalIdx = rawHash & newTable->sizeMask;  // src: GUESS (medium) (home bucket for hash)
                ++newTable->entryCount;
                HashTable* table = newTable;  // src: GUESS (medium) (alias of newTable)
                HashEntry* target = &table->entries[naturalIdx];
                uint64_t targetNext = target->nextInChain;
                if (targetNext == static_cast<uint64_t>(-2)) {
                    target->nextInChain = -1;
                    target->value.lo = _mm_loadu_si128(&srcEntry->value.lo);
                    target->value.hi = _mm_loadu_si128(&srcEntry->value.hi);
                } else {
                    uint64_t mask = table->sizeMask;  // src: GUESS (high) (bucket index mask)
                    uint64_t freeIdx = naturalIdx;  // src: GUESS (medium) (linear probe cursor)
                    do {
                        freeIdx = (freeIdx + 1) & mask;
                    } while (table->entries[freeIdx].nextInChain != static_cast<uint64_t>(-2));

                    HashEntry* freeEntry = &table->entries[freeIdx];
                    uint64_t collidingHash = target->effectiveHash;  // src: GUESS (medium) (home bucket of occupant)
                    if (collidingHash == naturalIdx) {
                        freeEntry->nextInChain = targetNext;
                        freeEntry->effectiveHash = target->effectiveHash;
                        freeEntry->value.lo = _mm_loadu_si128(&target->value.lo);
                        freeEntry->value.hi = _mm_loadu_si128(&target->value.hi);
                        target->value.lo = _mm_loadu_si128(&srcEntry->value.lo);
                        __m128i hi = _mm_loadu_si128(&srcEntry->value.hi);
                        target->nextInChain = freeIdx;
                        target->value.hi = hi;
                    } else {
                        u64* prevNext = &table->entries[collidingHash].nextInChain;  // src: GUESS (medium) (chain link to relink)
                        for (uint64_t cur = *prevNext; cur != naturalIdx; cur = *prevNext) {  // src: GUESS (medium) (walk chain to predecessor)
                            prevNext = &table->entries[cur].nextInChain;
                        }
                        freeEntry->nextInChain = targetNext;
                        freeEntry->effectiveHash = target->effectiveHash;
                        freeEntry->value.lo = _mm_loadu_si128(&target->value.lo);
                        freeEntry->value.hi = _mm_loadu_si128(&target->value.hi);
                        *prevNext = freeIdx;
                        target->value.lo = _mm_loadu_si128(&srcEntry->value.lo);
                        __m128i hi = _mm_loadu_si128(&srcEntry->value.hi);
                        target->nextInChain = -1;
                        target->value.hi = hi;
                    }
                }
                target->effectiveHash = naturalIdx;
                srcEntry->nextInChain = -2;
            }
            byteOffset += 0x30;
            --oldCount;
        } while (oldCount);

        void* heapFree = GMemory_pGlobalHeap;  // src: GUESS (medium) (global heap, vtbl slot 0x60 is free)
        (*reinterpret_cast<void (**)(void*, void*)>(
            *reinterpret_cast<uintptr_t*>(heapFree) + 0x60))(heapFree, *tableSlot);
    }

    *tableSlot = newTable;
}
