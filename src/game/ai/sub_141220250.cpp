// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table with Brent-style displacement, rehash on full, BSFixedString value assignment)
// Hash-map insert (chained 0x18-byte nodes, key byte at +0, value at +8, next at +0x10); returns true.
#include "types/Struct_141220250.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_141220250_cand: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220250_cand {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141220250_cand) == 0x18, "Struct_141220250_cand layout");
}

namespace {
// Struct_141220250_home: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220250_home {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_141220250_home) == 0x18, "Struct_141220250_home layout");
}

namespace {
// Struct_141220250_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220250_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141220250_it) == 0x18, "Struct_141220250_it layout");
}

namespace {
struct Struct_141220250_freeNode;
}

namespace {
// Struct_141220250_freeNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220250_freeNode {
    char key;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    unsigned long long mappedName;           // 08  src: GUESS (medium)
    Struct_141220250_freeNode* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141220250_freeNode) == 0x18, "Struct_141220250_freeNode layout");
}

namespace {
struct Struct_141220250_bucket;
}

// Opaque_141220250_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141220250_value;

namespace {
// Struct_141220250_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141220250_bucket {
    char keyByte;  // 00  src: GUESS (low)
    unsigned char _pad_1[0x7];
    unsigned char mappedName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_141220250_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_141220250_bucket) == 0x18, "Struct_141220250_bucket layout");
}

extern "C" void BSCRC32_GenerateCRC_e2510(int* out, const char* key, int flag);  // 140ce2510
extern "C" void BSTScatterTableBase_unsigned_char_BSFixedString_Rehash(Struct_141220250* self);  // 1412205b0
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
extern "C" char** BSFixedString_assign_b11e0(char** self, char** other);  // 140eb11e0

extern "C" char sub_141220250(Struct_141220250* self /* src: GUESS (high) */, char* key /* src: GUESS (high) */, Opaque_141220250_value* value /* src: GUESS (medium) */) {
    int hash;  // src: GUESS (medium) hash of the key byte
    int hash2;  // src: GUESS (medium) rehash of the displaced node's key
    unsigned int hashLow;  // src: GUESS (medium) hash truncated to 32 bits
    int mask;  // src: GUESS (medium) bucket count minus one
    unsigned int freeIdx;  // src: GUESS (medium) free-list cursor
    unsigned long long bucketIdx;  // src: GUESS (medium) bucket index
    u64 unusedU64;  // src: GUESS (low) declared but unused
    char* buckets;  // src: GUESS (medium) bucket array at self+0x318
    Struct_141220250_bucket* bucket;  // src: GUESS (medium) home bucket for key
    Struct_141220250_freeNode* node;  // src: GUESS (medium) chain walker
    Struct_141220250_freeNode* freeNode;  // src: GUESS (medium) free node taken from the cursor
    Struct_141220250_cand* cand;  // src: GUESS (low) free-slot candidate
    Struct_141220250_home* home;  // src: GUESS (low) home bucket of the displaced node
    Struct_141220250_it* it;  // src: GUESS (low) chain iterator
    char* next;  // src: GUESS (low) saved chain link
    char* head;  // src: GUESS (low) saved head link
    char keyByte;  // src: GUESS (medium) first byte of key
    int count;  // src: GUESS (medium) free-slot counter at self+8

    BSCRC32_GenerateCRC_e2510(&hash, key, 1);
    hashLow = hash;
reload:
    buckets = (char*)self->entries;
    if (!buckets) {
        BSTScatterTableBase_unsigned_char_BSFixedString_Rehash(self);
        goto reload;
    }
    mask = self->capacity - 1;
    bucketIdx = (unsigned long long)hashLow & (unsigned int)mask;
    bucket = (Struct_141220250_bucket*)(buckets + 0x18 * bucketIdx);
    keyByte = *key;
    if (bucket->next) {
        node = (Struct_141220250_freeNode*)bucket;
        do {
            if (node->key == keyByte) {
                BSFixedString_assign_b11e0((char**)&node->mappedName, (char**)value);
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        count = self->freeCount;
        freeNode = 0;
        if (!count) {
            BSTScatterTableBase_unsigned_char_BSFixedString_Rehash(self);
            goto reload;
        }
        freeIdx = self->freeIndex;
        do {
            freeIdx = (unsigned int)mask & (freeIdx - 1);
            self->freeIndex = freeIdx;
            cand = (Struct_141220250_cand*)(buckets + 0x18ULL * freeIdx);
            if (cand->next)
                cand = (Struct_141220250_cand*)freeNode;
            freeNode = (Struct_141220250_freeNode*)cand;
        } while (!cand);
        self->freeCount = count - 1;
        if (!freeNode) {
            BSTScatterTableBase_unsigned_char_BSFixedString_Rehash(self);
            goto reload;
        }
        BSCRC32_GenerateCRC_e2510(&hash2, (char*)bucket, 1);
        home = (Struct_141220250_home*)(buckets + 0x18ULL * ((unsigned long long)(unsigned int)hash2 & (unsigned int)(self->capacity - 1)));
        if ((char*)bucket == (char*)home) {
            next = (char*)bucket->next;
            freeNode->key = *key;
            BSFixedString_ctor_b1040((void**)&freeNode->mappedName, (void* const*)value);
            *(char**)&freeNode->next = next;
            *(char**)&bucket->next = (char*)freeNode;
        } else {
            for (it = (Struct_141220250_it*)home->freeNode; (char*)it != (char*)bucket; it = (Struct_141220250_it*)it->next)
                home = (Struct_141220250_home*)it;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
            *(unsigned long long*)&freeNode->next = (unsigned long long)bucket->next;
            home->freeNode = (char*)freeNode;
            head = (char*)self->sentinel;
            bucket->keyByte = *key;
            BSFixedString_ctor_b1040((void**)&bucket->mappedName, (void* const*)value);
            *(char**)&bucket->next = head;
        }
    } else {
        head = (char*)self->sentinel;
        bucket->keyByte = keyByte;
        BSFixedString_ctor_b1040((void**)&bucket->mappedName, (void* const*)value);
        *(char**)&bucket->next = head;
        --*(int*)&self->freeCount;
    }
    return 1;
}
