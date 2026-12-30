// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes u32 key, walks bucket chain replacing matches, allocates from free-slot list, grows via sub_1)
// Hash-map insert/replace (u32 key, 0x1C-byte value record, 0x30-byte node) = sub_140891550
#include "types/_nested.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140891550_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891550_candidate {
    unsigned char _pad_0[0x28];
    void* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140891550_candidate) == 0x30, "Struct_140891550_candidate layout");
}

namespace {
// Struct_140891550_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891550_homeBucket {
    unsigned char _pad_0[0x28];
    char* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140891550_homeBucket) == 0x30, "Struct_140891550_homeBucket layout");
}

namespace {
// Struct_140891550_scan: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891550_scan {
    unsigned char _pad_0[0x28];
    char* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140891550_scan) == 0x30, "Struct_140891550_scan layout");
}

namespace {
struct Struct_140891550_bucket;
}

namespace {
// Struct_140891550_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891550_bucket {
    unsigned int keyVal;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    unsigned short unk10;               // 10
    unsigned char _pad_12[0x6];
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned char _pad_24[0x4];
    Struct_140891550_bucket* next;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_140891550_bucket) == 0x30, "Struct_140891550_bucket layout");
}

namespace {
// Struct_140891550_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140891550_value {
    unsigned long long unk00;           // 00
    unsigned short unk08;               // 08
    unsigned char _pad_A[0x6];
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    unsigned int unk18;                 // 18
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140891550_value) == 0x20, "Struct_140891550_value layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_92ea0(void* self);  // 140892ea0

namespace {
__forceinline void copyNode(char* d, const char* s) {
    _mm_storeu_ps((float*)(d + 0x00), _mm_loadu_ps((const float*)(s + 0x00)));
    _mm_storeu_ps((float*)(d + 0x10), _mm_loadu_ps((const float*)(s + 0x10)));
    _mm_storeu_ps((float*)(d + 0x20), _mm_loadu_ps((const float*)(s + 0x20)));
}
}

extern "C" char sub_140891550(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (high) */, Struct_140891550_value* value /* src: GUESS (medium) */) {
    int hashResult;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes((unsigned*)&hashResult, *key);
    int hash = hashResult;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
reload:
    for (;;) {
        buckets = (char*)map->entries;
        if (buckets)
            break;
        BSTScatterTable_Grow_92ea0(map);
    }
    unsigned keyVal = *key;  // src: GUESS (medium)
    int mask = map->capacity - 1;  // src: GUESS (medium)
    unsigned long long bucketIndex = (unsigned)hash & (unsigned)mask;  // src: GUESS (medium)
    Struct_140891550_bucket* bucket = (Struct_140891550_bucket*)(buckets + 0x30 * bucketIndex);  // src: GUESS (medium)
    if (bucket->next) {
        Struct_140891550_bucket* node = bucket;  // src: GUESS (medium)
        do {
            if (node->keyVal == keyVal) {
                node->unk08 = value->unk00;
                node->unk10 = value->unk08;
                node->unk18 = value->unk10;
                node->unk1C = value->unk14;
                node->unk20 = value->unk18;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)map->sentinel);
        int freeCount = map->free;  // src: GUESS (medium)
        Struct_140891550_bucket* freeSlot = 0;  // src: GUESS (medium)
        if (!freeCount) {
            BSTScatterTable_Grow_92ea0(map);
            goto reload;
        }
        unsigned freeIdx = map->good;  // src: GUESS (medium)
        Struct_140891550_candidate* candidate;  // src: GUESS (medium)
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            map->good = freeIdx;
            candidate = (Struct_140891550_candidate*)(buckets + 0x30ULL * freeIdx);
            if (candidate->next)
                candidate = (Struct_140891550_candidate*)freeSlot;
            freeSlot = (Struct_140891550_bucket*)candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        int hashBuf[14];  // src: GUESS (low)
        BSCRC32_CRC_4Bytes((unsigned*)hashBuf, bucket->keyVal);
        Struct_140891550_homeBucket* homeBucket = (Struct_140891550_homeBucket*)(buckets + 0x30ULL * ((unsigned)hashBuf[0] & (unsigned)(map->capacity - 1)));  // src: GUESS (medium)
        if ((char*)bucket == (char*)homeBucket) {
            char* nextNode = (char*)bucket->next;  // src: GUESS (medium)
            freeSlot->keyVal = *key;
            freeSlot->unk08 = value->unk00;
            freeSlot->unk10 = value->unk08;
            freeSlot->unk18 = value->unk10;
            freeSlot->unk1C = value->unk14;
            freeSlot->unk20 = value->unk18;
            *(char**)&freeSlot->next = nextNode;
            bucket->next = freeSlot;
        } else {
            Struct_140891550_scan* scan;  // src: GUESS (medium)
            for (scan = (Struct_140891550_scan*)homeBucket->next; (char*)scan != (char*)bucket; scan = (Struct_140891550_scan*)scan->next)
                homeBucket = (Struct_140891550_homeBucket*)scan;
            copyNode((char*)freeSlot, (char*)bucket);
            homeBucket->next = (char*)freeSlot;
            char* prevHead = (char*)map->sentinel;  // src: GUESS (medium)
            bucket->keyVal = *key;
            bucket->unk08 = value->unk00;
            bucket->unk10 = value->unk08;
            bucket->unk18 = value->unk10;
            bucket->unk1C = value->unk14;
            bucket->unk20 = value->unk18;
            *(char**)&bucket->next = prevHead;
        }
    } else {
        char* prevHead = (char*)map->sentinel;  // src: GUESS (medium)
        bucket->keyVal = keyVal;
        bucket->unk08 = value->unk00;
        bucket->unk10 = value->unk08;
        bucket->unk18 = value->unk10;
        bucket->unk1C = value->unk14;
        bucket->unk20 = value->unk18;
        *(char**)&bucket->next = prevHead;
        --*(int*)&map->free;
    }
    return 1;
}
