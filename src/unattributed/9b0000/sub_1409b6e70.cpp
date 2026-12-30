// sub_1409b6e70: hash-table insert-or-replace of u32 key -> refcounted pointer (0x18-byte chained nodes); returns true.
// name: HashMap::InsertOrReplace  // src: GUESS (confidence: medium) (chained buckets, refcount on stored pointer)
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
// Struct_1409b6e70_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409b6e70_cur_2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6e70_cur_2) == 0x18, "Struct_1409b6e70_cur_2 layout");
}

namespace {
// Struct_1409b6e70_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6e70_candidate {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6e70_candidate) == 0x18, "Struct_1409b6e70_candidate layout");
}

namespace {
// Struct_1409b6e70_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6e70_homeBucket {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b6e70_homeBucket) == 0x18, "Struct_1409b6e70_homeBucket layout");
}

namespace {
struct Struct_1409b6e70_cur;
}

namespace {
// Struct_1409b6e70_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409b6e70_cur {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedRef;                        // 08  src: GUESS (medium)
    Struct_1409b6e70_cur* next;        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1409b6e70_cur) == 0x18, "Struct_1409b6e70_cur layout");
}

namespace {
// Struct_1409b6e70_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409b6e70_bucket {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* mappedRef;                        // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409b6e70_bucket) == 0x18, "Struct_1409b6e70_bucket layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Resize_b8cd0(void* self);  // 1409b8cd0
extern "C" void ReleaseRefCountedObject_b90e0(void* p);  // 1409b90e0

extern "C" char sub_1409b6e70(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, volatile long** value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hashOut, *key);  // CRC32Calculator::Hash32
    unsigned hash = hashOut;  // src: GUESS (medium)

    for (;;) {
        char* buckets = (char*)map->entries;  // src: GUESS (medium)
        if (!buckets) {
            BSTScatterTable_Resize_b8cd0(map);  // BSTScatterTable::Resize; then retry
            continue;
        }
        int mask = map->capacity - 1;  // src: GUESS (medium)
        Struct_1409b6e70_bucket* bucket = (Struct_1409b6e70_bucket*)&((Struct_Holder_cap_el*)buckets)[(hash & (unsigned)mask)];  // src: GUESS (medium)
        if (bucket->next) {
            Struct_1409b6e70_bucket* node = bucket;  // src: GUESS (medium)
            do {
                // Key already present: swap in the new pointer, AddRef new, release old.
                if (node->key == *key) {
                    volatile long* newVal = *value;  // src: GUESS (medium)
                    volatile long* oldVal = (volatile long*)node->mappedRef;  // src: GUESS (medium)
                    if (newVal != oldVal) {
                        if (newVal) _InterlockedIncrement(newVal);
                        *(volatile long**)&node->mappedRef = newVal;
                        ReleaseRefCountedObject_b90e0((void*)oldVal);  // ReleaseRefCountedObject
                    }
                    return 1;
                }
                node = (Struct_1409b6e70_bucket*)node->next;
            } while ((char*)node != (char*)map->sentinel);

            // Key not found in chain: need a free slot.
            int freeCount = map->free;  // src: GUESS (medium)
            Struct_1409b6e70_cur* freeSlot = 0;  // src: GUESS (medium)
            if (!freeCount) {
                BSTScatterTable_Resize_b8cd0(map);  // BSTScatterTable::Resize; then retry
                continue;
            }
            unsigned freeIdx = map->good;  // src: GUESS (medium)
            Struct_1409b6e70_candidate* candidate;  // src: GUESS (medium)
            do {
                freeIdx = (unsigned)mask & (freeIdx - 1);
                map->good = freeIdx;
                candidate = (Struct_1409b6e70_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
                if (candidate->next) candidate = (Struct_1409b6e70_candidate*)freeSlot;
                freeSlot = (Struct_1409b6e70_cur*)candidate;
            } while (!candidate);
            map->free = freeCount - 1;

            // Colliding occupant: if it belongs to another home bucket, move it out.
            unsigned hash2;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash2, bucket->key);  // CRC32Calculator::Hash32
            Struct_1409b6e70_homeBucket* homeBucket = (Struct_1409b6e70_homeBucket*)&((Struct_Holder_cap_el*)buckets)[(hash2 & (unsigned)(map->capacity - 1))];  // src: GUESS (medium)
            if ((char*)bucket == (char*)homeBucket) {
                char* next = (char*)bucket->next;  // src: GUESS (medium)
                freeSlot->key = *key;
                *(volatile long**)&freeSlot->mappedRef = *value;
                if (*value) _InterlockedIncrement(*value);
                *(char**)&freeSlot->next = next;
                bucket->next = freeSlot;
            } else {
                Struct_1409b6e70_cur_2* cur;  // src: GUESS (medium)
                for (cur = (Struct_1409b6e70_cur_2*)homeBucket->freeSlot; (char*)cur != (char*)bucket; cur = (Struct_1409b6e70_cur_2*)cur->next)
                    homeBucket = (Struct_1409b6e70_homeBucket*)cur;
                *(__m128i*)freeSlot = *(__m128i*)bucket;
                *(long long*)&freeSlot->next = (long long)bucket->next;
                homeBucket->freeSlot = (char*)freeSlot;
                char* next = (char*)map->sentinel;  // src: GUESS (medium)
                bucket->key = *key;
                *(volatile long**)&bucket->mappedRef = *value;
                if (*value) _InterlockedIncrement(*value);
                bucket->next = next;
            }
            return 1;
        } else {
            // Empty home bucket: write the entry directly.
            char* next = (char*)map->sentinel;  // src: GUESS (medium)
            bucket->key = *key;
            *(volatile long**)&bucket->mappedRef = *value;
            if (*value) _InterlockedIncrement(*value);
            bucket->next = next;
            --*(int*)&map->free;
            return 1;
        }
    }
}
