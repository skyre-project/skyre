// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (u32 key hash insert with free-slot list, refcounted value stored and replaced in place, returns true)
// sub_1409b66e0: hash-table insert-or-replace of u32 key -> refcounted pointer (0x18-byte chained nodes); returns true.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409b66e0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b66e0_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b66e0_candidate) == 0x18, "Struct_1409b66e0_candidate layout");
}

namespace {
// Struct_1409b66e0_occupantHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b66e0_occupantHome {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b66e0_occupantHome) == 0x18, "Struct_1409b66e0_occupantHome layout");
}

namespace {
// Struct_1409b66e0_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b66e0_walker {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b66e0_walker) == 0x18, "Struct_1409b66e0_walker layout");
}

namespace {
struct Struct_1409b66e0_bucket;
}

namespace {
// Struct_1409b66e0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b66e0_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* ref;                        // 08  src: GUESS (medium)
    Struct_1409b66e0_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b66e0_bucket) == 0x18, "Struct_1409b66e0_bucket layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_b82d0(void* self);  // 1409b82d0
extern "C" void BSTSmartPointerIntrusiveRefCount_Release_b9000(void* p);  // 1409b9000

extern "C" char sub_1409b66e0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, volatile long** value /* src: GUESS (high) */) {
    unsigned hashed;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hashed, *key);
    unsigned hash = hashed;  // src: GUESS (medium)

    for (;;) {
        char* buckets = (char*)table->entries;  // src: GUESS (medium)
        if (!buckets) {
            BSTScatterTable_Grow_b82d0(table);
            continue;
        }
        int bucketMask = table->capacity - 1;  // src: GUESS (medium)
        Struct_1409b66e0_bucket* bucket = (Struct_1409b66e0_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)bucketMask)];  // src: GUESS (medium)
        if (bucket->next) {
            // Key already present in the chain: replace the value in place.
            Struct_1409b66e0_bucket* chainNode = bucket;  // src: GUESS (medium)
            do {
                if (chainNode->key == *key) {
                    volatile long* newRef = *value;  // src: GUESS (medium)
                    volatile long* oldRef = (volatile long*)chainNode->ref;  // src: GUESS (medium)
                    if (newRef != oldRef) {
                        if (newRef) _InterlockedIncrement(newRef);
                        *(volatile long**)&chainNode->ref = newRef;
                        BSTSmartPointerIntrusiveRefCount_Release_b9000((void*)oldRef);
                    }
                    return 1;
                }
                chainNode = chainNode->next;
            } while ((char*)chainNode != (char*)table->sentinel);

            // Key is new and the bucket is taken: claim a free node.
            int freeCount = table->free;  // src: GUESS (medium)
            Struct_1409b66e0_bucket* freeNode = 0;  // src: GUESS (medium)
            if (!freeCount) {
                BSTScatterTable_Grow_b82d0(table);
                continue;
            }
            unsigned freeIdx = table->good;  // src: GUESS (medium)
            Struct_1409b66e0_candidate* candidate;  // src: GUESS (medium)
            do {
                freeIdx = (unsigned)bucketMask & (freeIdx - 1);
                table->good = freeIdx;
                candidate = (Struct_1409b66e0_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
                if (candidate->next) candidate = (Struct_1409b66e0_candidate*)freeNode;
                freeNode = (Struct_1409b66e0_bucket*)candidate;
            } while (!candidate);
            table->free = freeCount - 1;

            unsigned occupantHash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&occupantHash, bucket->key);
            Struct_1409b66e0_occupantHome* occupantHome = (Struct_1409b66e0_occupantHome*)&((Struct_Holder_cap_el*)buckets)[(occupantHash & (unsigned)(table->capacity - 1))];  // src: GUESS (medium)
            if ((char*)bucket == (char*)occupantHome) {
                char* nextLink = (char*)bucket->next;  // src: GUESS (medium)
                freeNode->key = *key;
                *(volatile long**)&freeNode->ref = *value;
                if (*value) _InterlockedIncrement(*value);
                *(char**)&freeNode->next = nextLink;
                bucket->next = freeNode;
            } else {
                Struct_1409b66e0_walker* walker;  // src: GUESS (medium)
                for (walker = (Struct_1409b66e0_walker*)occupantHome->next; (char*)walker != (char*)bucket; walker = (Struct_1409b66e0_walker*)walker->next) occupantHome = (Struct_1409b66e0_occupantHome*)walker;
                *(__m128i*)freeNode = *(__m128i*)bucket;
                freeNode->next = bucket->next;
                occupantHome->next = (char*)freeNode;
                char* nextLink = (char*)table->sentinel;  // src: GUESS (medium)
                bucket->key = *key;
                *(volatile long**)&bucket->ref = *value;
                if (*value) _InterlockedIncrement(*value);
                *(char**)&bucket->next = nextLink;
            }
            return 1;
        } else {
            // Empty home bucket: store the new entry directly.
            char* head = (char*)table->sentinel;  // src: GUESS (medium)
            bucket->key = *key;
            *(volatile long**)&bucket->ref = *value;
            if (*value) _InterlockedIncrement(*value);
            *(char**)&bucket->next = head;
            --*(int*)&table->free;
            return 1;
        }
    }
}
