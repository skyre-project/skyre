// name: HashMap::Insert  // src: GUESS (confidence: medium) (bucket chain walk, insert or replace)
#include "types/_nested.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140fd2790_valuePtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140fd2790_valuePtr {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140fd2790_valuePtr) == 0x18, "Struct_140fd2790_valuePtr layout");
}

namespace {
// Struct_140fd2790_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140fd2790_bucket {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_140fd2790_bucket) == 0x18, "Struct_140fd2790_bucket layout");
}

extern "C" int BSCRC32_GenerateCRC_e2240(void* out, const char* s, int mode);  // 140ce2240
extern "C" void BSScatterTable_Grow_d2b20(char* self);  // 140fd2b20

// Hash-map insert of (*key -> *value) into table at map; returns true.
extern "C" char sub_140fd2790(clib::BSTScatterTableBody* map /* src: GUESS (high) */, char** key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    unsigned hashFull;  // src: GUESS (medium) (first hash output)
    unsigned hashNew;  // src: GUESS (medium) (rehash output for moved node)
    unsigned hash;  // src: GUESS (medium) (bucket hash of key)
    unsigned mask;  // src: GUESS (high) (bucketCount - 1)
    unsigned freeIdx;  // src: GUESS (medium) (free-slot cursor)
    char* buckets;  // src: GUESS (medium) (bucket array base)
    Struct_140fd2790_bucket* bucket;  // src: GUESS (medium) (home bucket)
    Struct_140fd2790_bucket* node;  // src: GUESS (medium) (chain cursor)
    Struct_140fd2790_bucket* freeNode;  // src: GUESS (medium) (node taken from free list)
    Struct_140fd2790_bucket* candidate;  // src: GUESS (low) (free-slot search)
    unsigned long long* prevBucket;  // src: GUESS (medium) (bucket owning the moved node)
    unsigned long long* cursor;  // src: GUESS (medium) (walk to predecessor)
    Struct_140fd2790_valuePtr* valuePtr;  // src: GUESS (low) (loaded *value)
    unsigned long long savedNext;  // src: GUESS (medium) (saved chain link)
    unsigned long long headNext;  // src: GUESS (medium) (map head link)
    int count;  // src: GUESS (medium) (free-count)

    BSCRC32_GenerateCRC_e2240(&hashFull, *key, 0);
    hash = hashFull;
LABEL_13:
    buckets = (char*)map->entries;
    if (!buckets) {
        BSScatterTable_Grow_d2b20((char*)map);
        goto LABEL_13;
    }
    mask = map->capacity - 1;
    bucket = (Struct_140fd2790_bucket*)(buckets + 0x18ull * (hash & mask));
    if (bucket->unk10) {
        node = bucket;
        do {
            if ((char*)node->unk08 == *key) {
                node->unk00 = *value;
                return 1;
            }
            node = (Struct_140fd2790_bucket*)node->unk10;
        } while ((unsigned long long*)node != (unsigned long long*)map->sentinel);
        count = map->free;
        freeNode = nullptr;
        if (!count) {
            BSScatterTable_Grow_d2b20((char*)map);
            goto LABEL_13;
        }
        freeIdx = map->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            map->good = freeIdx;
            candidate = (Struct_140fd2790_bucket*)(buckets + 0x18ull * freeIdx);
            if (candidate->unk10)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        map->free = count - 1;
        BSCRC32_GenerateCRC_e2240(&hashNew, (const char*)bucket->unk08, 0);
        prevBucket = (unsigned long long*)(buckets + 0x18ull * (hashNew & (unsigned)(map->capacity - 1)));
        if ((unsigned long long*)bucket == prevBucket) {
            valuePtr = (Struct_140fd2790_valuePtr*)(*value);
            savedNext = bucket->unk10;
            freeNode->unk00 = *value;
            freeNode->unk08 = valuePtr->unk10;
            freeNode->unk10 = savedNext;
            bucket->unk10 = (unsigned long long)freeNode;
        } else {
            for (cursor = (unsigned long long*)prevBucket[2]; cursor != (unsigned long long*)bucket; cursor = (unsigned long long*)cursor[2])
                prevBucket = cursor;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
            freeNode->unk10 = bucket->unk10;
            prevBucket[2] = (unsigned long long)freeNode;
            headNext = (unsigned long long)map->sentinel;
            bucket->unk00 = *value;
            bucket->unk08 = *(unsigned long long*)(*value + 0x10);
            bucket->unk10 = headNext;
        }
    } else {
        headNext = (unsigned long long)map->sentinel;
        bucket->unk00 = *value;
        bucket->unk08 = *(unsigned long long*)(*value + 0x10);
        bucket->unk10 = headNext;
        --*(int*)&map->free;
    }
    return 1;
}
