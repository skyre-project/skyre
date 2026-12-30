// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket chain with free-list scan, grow-on-full via sub_141220db0, CRC-hashed key, returns 1 on )
// Hash-map insert: find key in bucket chain, else allocate/relocate node and store value; returns 1.
#include "types/Struct_141220a50.h"
#include <intrin.h>
#include <string.h>

namespace {
// Struct_141220a50_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141220a50_cur_2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141220a50_cur_2) == 0x18, "Struct_141220a50_cur_2 layout");
}

namespace {
// Struct_141220a50_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220a50_cand {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141220a50_cand) == 0x18, "Struct_141220a50_cand layout");
}

namespace {
// Struct_141220a50_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220a50_homeBucket {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141220a50_homeBucket) == 0x18, "Struct_141220a50_homeBucket layout");
}

namespace {
struct Struct_141220a50_cur;
}

namespace {
// Struct_141220a50_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220a50_cur {
    char key;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    unsigned long long mappedName;           // 08  src: GUESS (medium)
    Struct_141220a50_cur* next;        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141220a50_cur) == 0x18, "Struct_141220a50_cur layout");
}

namespace {
struct Struct_141220a50_bucket;
}

// Opaque_141220a50_mapObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141220a50_mapObj;

// Opaque_141220a50_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141220a50_value;

namespace {
// Struct_141220a50_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220a50_bucket {
    char keyChar;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    unsigned char mappedName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_141220a50_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141220a50_bucket) == 0x18, "Struct_141220a50_bucket layout");
}

extern "C" unsigned int BSCRC32_GenerateCRC_e2510(void* out, const char* data, unsigned int len);  // 140ce2510
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" long long BSTScatterTable_Grow_20db0(void* self);  // 141220db0

extern "C" char sub_141220a50(Opaque_141220a50_mapObj* mapObj /* src: GUESS (low) */, char* key /* src: GUESS (medium) */, Opaque_141220a50_value* value /* src: GUESS (medium) */) {
    Struct_141220a50* const self_ = (Struct_141220a50*)mapObj;
    Struct_141220a50* self = (Struct_141220a50*)mapObj;  // src: GUESS (high)
    unsigned int hashOut;  // src: GUESS (medium)
    BSCRC32_GenerateCRC_e2510(&hashOut, key, 1);
    unsigned hash = hashOut;  // src: GUESS (medium)
    for (;;) {
        char* buckets = (char*)self_->entries;  // src: GUESS (medium)
        if (!buckets) {
            BSTScatterTable_Grow_20db0(self);
            continue;
        }
        int bucketMask = self_->capacity - 1;  // src: GUESS (medium)
        unsigned long long bucketIdx = hash & (unsigned)bucketMask;  // src: GUESS (medium)
        Struct_141220a50_bucket* bucket = (Struct_141220a50_bucket*)(buckets + 0x18 * bucketIdx);  // src: GUESS (medium)
        char keyChar = *key;  // src: GUESS (medium)
        if (bucket->next) {
            Struct_141220a50_cur* node = (Struct_141220a50_cur*)bucket;  // src: GUESS (medium)
            do {
                if (node->key == keyChar) {
                    BSFixedString_assign_b11e0(&node->mappedName, value);
                    return 1;
                }
                node = node->next;
            } while ((char*)node != (char*)self_->sentinel);
            int freeCount = self_->freeCount;  // src: GUESS (medium)
            Struct_141220a50_cur* freeNode = 0;  // src: GUESS (medium)
            if (!freeCount) {
                BSTScatterTable_Grow_20db0(self);
                continue;
            }
            unsigned freeIdx = self_->freeIndex;  // src: GUESS (medium)
            Struct_141220a50_cand* cand;  // src: GUESS (medium)
            do {
                freeIdx = (unsigned)bucketMask & (freeIdx - 1);
                self_->freeIndex = freeIdx;
                cand = (Struct_141220a50_cand*)(buckets + 0x18ULL * freeIdx);
                if (cand->next)
                    cand = (Struct_141220a50_cand*)freeNode;
                freeNode = (Struct_141220a50_cur*)cand;
            } while (!cand);
            self_->freeCount = freeCount - 1;
            unsigned int newHash;  // src: GUESS (medium)
            BSCRC32_GenerateCRC_e2510(&newHash, (char*)bucket, 1);
            Struct_141220a50_homeBucket* homeBucket = (Struct_141220a50_homeBucket*)(buckets + 0x18ULL * ((unsigned)newHash & (unsigned)(self_->capacity - 1)));  // src: GUESS (medium)
            if ((char*)bucket == (char*)homeBucket) {
                char* nextOfBucket = (char*)bucket->next;  // src: GUESS (medium)
                freeNode->key = *key;
                BSFixedString_ctor_b1040(&freeNode->mappedName, value);
                *(char**)&freeNode->next = nextOfBucket;
                *(char**)&bucket->next = (char*)freeNode;
            } else {
                // Occupant belongs to another chain: move it to the free slot and relink its predecessor.
                Struct_141220a50_cur_2* cur;  // src: GUESS (medium)
                for (cur = (Struct_141220a50_cur_2*)homeBucket->freeNode; (char*)cur != (char*)bucket; cur = (Struct_141220a50_cur_2*)cur->next)
                    homeBucket = (Struct_141220a50_homeBucket*)cur;
                _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
                *(char**)&freeNode->next = (char*)bucket->next;
                homeBucket->freeNode = (char*)freeNode;
                char* headNext = (char*)self_->sentinel;  // src: GUESS (medium)
                bucket->keyChar = *key;
                BSFixedString_ctor_b1040(&bucket->mappedName, value);
                *(char**)&bucket->next = headNext;
            }
            return 1;
        } else {
            char* oldHead = (char*)self_->sentinel;  // src: GUESS (medium)
            bucket->keyChar = keyChar;
            BSFixedString_ctor_b1040(&bucket->mappedName, value);
            *(char**)&bucket->next = oldHead;
            --*(int*)&self_->freeCount;
            return 1;
        }
    }
}
