// name: HashTable::InsertOrUpdate  // src: GUESS (confidence: medium) (hash-table insert/update with key compare)
// Hash-table insert/update (0x18-byte nodes: key,val,next); grows via sub_1401c8aa0 when no free slot.
#include "types/Struct_1401c7b40.h"
#include "types/HashMapEntry.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1401c5de0_chainNode: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401c5de0_chainNode {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
}
struct HashMapEntry;

namespace {
// Struct_1401c5de0_val: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401c5de0_val {
    void* valObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1401c5de0_val) == 0x8, "Struct_1401c5de0_val layout");
}

// Opaque_1401c5de0_oldHead: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c5de0_oldHead;

namespace {
// Struct_1401c5de0_candidate: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401c5de0_candidate {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401c5de0_candidate) == 0x18, "Struct_1401c5de0_candidate layout");
}
extern "C" void* BSTSmartPointer_assign_c6ab0(void* dst, void* srcp);  // 1401c6ab0
extern "C" long long sub_1401c7b40(HashMapEntry* self, HashMapEntry* a2, void* src, void* srcRef);
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Grow_c8aa0(void* self);  // 1401c8aa0

extern "C" char sub_1401c5de0(clib::BSTScatterTableBody* self, unsigned long long* key /* src: GUESS (high) */, Struct_1401c5de0_val* val /* src: GUESS (high) */) {
    unsigned keyHash;  // src: GUESS (high) (out-param of SizeOf64 hash of *key)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned hash = keyHash;  // src: GUESS (high) (copy of key hash)
    char* buckets;  // src: GUESS (high) (table base loaded from self+0x20)
retry:
    buckets = (char*)self->entries;
    if (!buckets) {
        BSTScatterTable_Grow_c8aa0(self);
        goto retry;
    }
    unsigned bucketMask = self->capacity - 1;  // src: GUESS (high) (power-of-two bucket count minus one)
    HashMapEntry* bucket = &((HashMapEntry*)buckets)[(hash & bucketMask)];  // src: GUESS (high) (home bucket for key)
    HashMapEntry* node = bucket;  // src: GUESS (medium) (chain walker starting at home bucket)
    if (bucket->next) {
        // Occupied home bucket: walk the chain looking for an existing key match.
        do {
            if (node->key == *key) {
                BSTSmartPointer_assign_c6ab0(&node->mappedItem, val);
                return 1;
            }
            node = node->next;
        } while ((void**)node != (void**)self->sentinel);
        int count = self->free;  // src: GUESS (medium) (free-node count, decremented on insert)
        Struct_1401c5de0_candidate* freeNode = 0;  // src: GUESS (medium) (free slot found by scanning backwards)
        if (!count) {
            BSTScatterTable_Grow_c8aa0(self);
            goto retry;
        }
        unsigned freeIdx = self->good;  // src: GUESS (medium) (free-scan cursor)
        Struct_1401c5de0_candidate* candidate;  // src: GUESS (medium) (candidate free node)
        do {
            freeIdx = bucketMask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = (Struct_1401c5de0_candidate*)&((HashMapEntry*)buckets)[freeIdx];
            if (candidate->next) candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        self->free = count - 1;
        unsigned oldHash;  // src: GUESS (high) (out-param of SizeOf64 hash of occupant key)
        BSCRC32_CRC_8Bytes(&oldHash, bucket->key);
        void** homeBucket = (void**)&((HashMapEntry*)buckets)[(oldHash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium) (home bucket of occupant)
        if ((void**)bucket == homeBucket) {
            // Occupant belongs in this bucket: new node is chained right after it.
            sub_1401c7b40((HashMapEntry*)freeNode, bucket->next, key, val);
            *(void**)&bucket->next = freeNode;
        } else {
            // Occupant is a foreign entry: move it to the free slot and fix its predecessor link.
            void** chainNode;  // src: GUESS (medium) (walks chain to predecessor of bucket)
            for (chainNode = (void**)*(void**)&((HashMapEntry*)homeBucket)->next; chainNode != (void**)bucket; chainNode = (void**)((Struct_1401c5de0_chainNode*)chainNode)->next)
                homeBucket = chainNode;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
            freeNode->next = bucket->next;
            *(void**)&((HashMapEntry*)homeBucket)->next = freeNode;
            sub_1401c7b40(bucket, (HashMapEntry*)(self->sentinel), key, val);
        }
    } else {
        Opaque_1401c5de0_oldHead* oldHead = (Opaque_1401c5de0_oldHead*)*(void***)&self->sentinel;  // src: GUESS (medium) (previous list head saved before reuse)
        BSFixedString_ctor_b1040(bucket, key);
        *(void**)&bucket->mappedItem = val->valObj;
        Struct_1401c7b40* valObj = (Struct_1401c7b40*)val->valObj;  // src: GUESS (medium) (value object whose refcount is bumped)
        if (valObj) {
            // Lock-free refcount increment (+0x1000) via compare-exchange loop.
            int refCount = valObj->refCount;  // src: GUESS (medium) (refcount field at +0x10)
            int expected;  // src: GUESS (medium) (CAS expected value)
            do {
                expected = refCount;
                refCount = _InterlockedCompareExchange((volatile long*)&valObj->refCount, refCount + 0x1000, refCount);
            } while (refCount != expected);
        }
        *(void**)&bucket->next = oldHead;
        --*(int*)&self->free;
    }
    return 1;
}
