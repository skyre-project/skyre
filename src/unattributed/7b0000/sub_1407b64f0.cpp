// name: Find<StaticAvoidNode,`anonymous namespace'::FindCloseAvoidNode,BSTArrayHeapAllocator,StaticAvoidNode>  // src: LE_MAP (??$Find@UStaticAvoidNode@@UFindCloseAvoidNode@?A0x3309f06a@@VBSTArrayHeapAllocator@@U1@@@YAIABV?$BSTArray@UStaticAvoidNode@@VBSTArrayHeapAllocator@@@@ABUStaticAvoidNode@@IABUFindCloseAvoidNode@?A0x3309f06a@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_1407b64f0 -- BSTScatterTable<u64 key, u64 value> insert-or-assign: hash the key
// (sub_140ce25f0, CRC32Calculator::SizeOf64 per known names), claim the home bucket if empty, else assign on a key hit in the chain, else take a
// free slot (walking the free index down) and either chain it after the home entry or evict the displaced
// occupant into it; grow (sub_1407b6930) and retry when there is no table / no free slot.
// cloned from sub_1411c8f90 (same instruction shape; address references re-pointed by shapeclone.py)
#include <new>
#include "skd_ints.h"

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
namespace {
typedef unsigned long long Val;
struct Entry {
    unsigned long long key;
    Val val;
    Entry* next;
    __forceinline Entry(const unsigned long long& k, const Val& v, Entry* n) : key(k), val(v), next(n) {}
};
struct Map {
    unsigned pad0;
    unsigned cap;
    unsigned free;
    unsigned freeIdx;
    Entry* sentinel;
    void* pad18;
    Entry* entries;
};
}
extern "C" void BSTScatterTable_u64_u64_Resize(Map*);  // 1407b6930
extern "C" bool sub_1407b64f0(Map* table /* src: GUESS (medium) */, const u64* key /* src: GUESS (high) */, const Val* val /* src: GUESS (high) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned hash = keyHash;  // src: GUESS (medium)
    for (;;) {
        Entry* buckets = table->entries;  // src: GUESS (medium)
        if (buckets) {
            unsigned mask = table->cap - 1;  // src: GUESS (medium)
            Entry* bucket = &buckets[mask & hash];  // src: GUESS (medium)
            if (!bucket->next) {
                new (bucket) Entry(*key, *val, table->sentinel);
                --table->free;
                return true;
            }
            Entry* chainIt = bucket;  // src: GUESS (medium)
            do {
                if (chainIt->key == (const unsigned long long)(*key)) {
                    chainIt->val = *val;
                    return true;
                }
                chainIt = chainIt->next;
            } while (chainIt != table->sentinel);
            Entry* freeSlot = 0;  // src: GUESS (medium)
            if (table->free) {
                do {
                    table->freeIdx = (table->freeIdx - 1) & mask;
                    Entry* candidate = &buckets[table->freeIdx];  // src: GUESS (medium)
                    if (!candidate->next) freeSlot = candidate;
                } while (!freeSlot);
                --table->free;
            }
            if (freeSlot) {
                unsigned displacedHash[4];  // src: GUESS (low)
                BSCRC32_CRC_8Bytes(displacedHash, bucket->key);
                Entry* homeBucket = &buckets[(table->cap - 1) & displacedHash[0]];  // src: GUESS (medium)
                if (bucket == homeBucket) {
                    new (freeSlot) Entry(*key, *val, bucket->next);
                    bucket->next = freeSlot;
                } else {
                    Entry* prevInChain = homeBucket;  // src: GUESS (medium)
                    while (prevInChain->next != bucket) prevInChain = prevInChain->next;
                    *freeSlot = *bucket;
                    prevInChain->next = freeSlot;
                    new (bucket) Entry(*key, *val, table->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_u64_u64_Resize(table);
    }
}
