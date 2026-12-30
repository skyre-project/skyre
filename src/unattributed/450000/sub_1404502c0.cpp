// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hash-bucket insert/replace keyed by *key, grows via BSTScatterTable::Grow, returns 1)
// Hash map insert/replace keyed by *a2 with value *a3; grows via sub_140450b70 when no buckets.
// Nodes are 0x18 bytes: {key, value, next}. Table: +4 bucket count, +8 free count, +0xC free index, +0x10 free head, +0x1818 bucket array.
#include "types/_nested.h"
#include "types/Struct_1404502c0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1404502c0_freeSlot_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1404502c0_freeSlot_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1404502c0_cursor_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404502c0_cursor_2 {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404502c0_cursor_2) == 0x18, "Struct_1404502c0_cursor_2 layout");
}

namespace {
// Struct_1404502c0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404502c0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404502c0_candidate) == 0x18, "Struct_1404502c0_candidate layout");
}

namespace {
// Struct_1404502c0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404502c0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long nextLink;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404502c0_freeSlot) == 0x18, "Struct_1404502c0_freeSlot layout");
}

namespace {
// Struct_1404502c0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404502c0_prev {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1404502c0_prev) == 0x18, "Struct_1404502c0_prev layout");
}

namespace {
struct Struct_1404502c0_cursor;
struct Struct_1404502c0_node;
}

// Opaque_1404502c0_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404502c0_map;

namespace {
// Struct_1404502c0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404502c0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    Struct_1404502c0_cursor* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404502c0_bucket) == 0x18, "Struct_1404502c0_bucket layout");
}

namespace {
// Struct_1404502c0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404502c0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    Struct_1404502c0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404502c0_node) == 0x18, "Struct_1404502c0_node layout");
}

extern "C" void BSTScatterTable_Grow_50b70(void* self);  // 140450b70
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char sub_1404502c0(Opaque_1404502c0_map* map /* src: GUESS (medium) */,
                              clib::BSFixedString* key /* src: GUESS (medium) */,
                              u64* value /* src: GUESS (medium) */) {
    Struct_1404502c0* const self_ = (Struct_1404502c0*)map;
    unsigned keyHash;  // src: GUESS (medium)
    unsigned altHash[14];  // src: GUESS (low)
    unsigned hash;  // src: GUESS (medium)
    unsigned index;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    Struct_1404502c0_bucket* bucket;  // src: GUESS (medium)
    Struct_1404502c0_node* node;  // src: GUESS (medium)
    Struct_1404502c0_freeSlot* freeSlot;  // src: GUESS (medium)
    Struct_1404502c0_candidate* candidate;  // src: GUESS (low)
    Struct_1404502c0_prev* prev;  // src: GUESS (low)
    Struct_1404502c0_cursor_2* cursor;  // src: GUESS (low)
    unsigned long long nextLink;  // src: GUESS (low)
    unsigned long long freeHead;  // src: GUESS (medium)

    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)key->data);
    hash = keyHash;
top:
    buckets = (char*)self_->unk1818;
    if (!buckets)
        goto grow;
    mask = self_->bucketCount - 1;
    bucket = (Struct_1404502c0_bucket*)&((Struct_1404502c0_freeSlot_el*)buckets)[(hash & (unsigned)mask)];
    if (bucket->next) {
        node = (Struct_1404502c0_node*)&((Struct_1404502c0_freeSlot_el*)buckets)[(hash & (unsigned)(self_->bucketCount - 1))];
        do {
            if (node->key == (unsigned long long)key->data) {
                node->unk08 = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self_->endMarker);
        count = self_->freeCount;
        freeSlot = 0;
        if (!count)
            goto grow;
        index = self_->unk0C;
        do {
            index = (unsigned)mask & (index - 1);
            self_->unk0C = index;
            candidate = (Struct_1404502c0_candidate*)&((Struct_1404502c0_freeSlot_el*)buckets)[index];
            if (candidate->next)
                candidate = (Struct_1404502c0_candidate*)freeSlot;
            freeSlot = (Struct_1404502c0_freeSlot*)candidate;
        } while (!candidate);
        self_->freeCount = count - 1;
        BSCRC32_CRC_8Bytes(altHash, bucket->key);
        prev = (Struct_1404502c0_prev*)&((Struct_1404502c0_freeSlot_el*)buckets)[(altHash[0] & (unsigned)(self_->bucketCount - 1))];
        if ((char*)bucket == (char*)prev) {
            nextLink = (unsigned long long)bucket->next;
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->unk08 = *value;
            freeSlot->nextLink = nextLink;
            *(char**)&bucket->next = (char*)freeSlot;
        } else {
            for (cursor = (Struct_1404502c0_cursor_2*)prev->freeSlot; (char*)cursor != (char*)bucket; cursor = (Struct_1404502c0_cursor_2*)cursor->next)
                prev = (Struct_1404502c0_prev*)cursor;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
            freeSlot->nextLink = (unsigned long long)bucket->next;
            prev->freeSlot = (char*)freeSlot;
            freeHead = self_->endMarker;
            BSFixedString_ctor_b1040(bucket, key);
            bucket->unk08 = *value;
            *(unsigned long long*)&bucket->next = freeHead;
        }
    } else {
        freeHead = self_->endMarker;
        BSFixedString_ctor_b1040(bucket, key);
        bucket->unk08 = *value;
        *(unsigned long long*)&bucket->next = freeHead;
        --*(int*)&self_->freeCount;
    }
    return 1;
grow:
    BSTScatterTable_Grow_50b70(map);
    goto top;
}
