// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, replaces matching chain node or takes a free slot, grows via Rehash when empty)
// sub_1407cfae0: cloned from sub_1404502c0 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash map insert/replace keyed by *a2 with value *a3; grows via sub_1407d7860 when no buckets.
#include "types/_nested.h"
#include "types/Struct_1407cfae0.h"
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1407cfae0_freeSlot_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1407cfae0_freeSlot_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1407cfae0_freeSlot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407cfae0_freeSlot_2 {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long next;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407cfae0_freeSlot_2) == 0x18, "Struct_1407cfae0_freeSlot_2 layout");
}

namespace {
// Struct_1407cfae0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cfae0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407cfae0_candidate) == 0x18, "Struct_1407cfae0_candidate layout");
}

namespace {
// Struct_1407cfae0_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cfae0_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407cfae0_it) == 0x18, "Struct_1407cfae0_it layout");
}

namespace {
// Struct_1407cfae0_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cfae0_prev {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1407cfae0_prev) == 0x18, "Struct_1407cfae0_prev layout");
}

namespace {
struct Struct_1407cfae0_freeSlot;
struct Struct_1407cfae0_node;
}

namespace {
// Struct_1407cfae0_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cfae0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    Struct_1407cfae0_freeSlot* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407cfae0_bucket) == 0x18, "Struct_1407cfae0_bucket layout");
}

namespace {
// Struct_1407cfae0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407cfae0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long unk08;           // 08
    Struct_1407cfae0_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407cfae0_node) == 0x18, "Struct_1407cfae0_node layout");
}

extern "C" void HashTable_Rehash_d7860(Struct_1407cfae0* self);  // 1407d7860
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char sub_1407cfae0(Struct_1407cfae0* self /* src: GUESS (high) map object */,
                              clib::BSFixedString* key /* src: GUESS (high) key pointer */,
                              u64* value /* src: GUESS (high) value pointer */) {
    unsigned keyHash;  // src: GUESS (medium) hash of the key
    unsigned newHash[14];  // src: GUESS (medium) scratch hash output for rehash
    unsigned hash;  // src: GUESS (medium) bucket hash, reused as probe state
    unsigned index;  // src: GUESS (medium) bucket index during free-slot scan
    int mask;  // src: GUESS (medium) bucket count minus one
    int freeCount;  // src: GUESS (medium) free-slot counter
    char* buckets;  // src: GUESS (medium) bucket array base
    Struct_1407cfae0_bucket* bucket;  // src: GUESS (medium) home bucket entry
    Struct_1407cfae0_node* node;  // src: GUESS (medium) chain walk node
    Struct_1407cfae0_freeSlot_2* freeSlot;  // src: GUESS (medium) free entry taken for relocation
    Struct_1407cfae0_candidate* candidate;  // src: GUESS (low) free-slot scan candidate
    Struct_1407cfae0_prev* prev;  // src: GUESS (low) previous node in chain
    Struct_1407cfae0_it* it;  // src: GUESS (low) chain iterator
    unsigned long long nextSaved;  // src: GUESS (low) saved chain link
    unsigned long long headSaved;  // src: GUESS (low) saved head link
    unsigned long long linkSaved;  // src: GUESS (low) saved link before move

    BSCRC32_CRC_8Bytes(&keyHash, (unsigned long long)key->data);
    hash = keyHash;
top:
    buckets = (char*)self->entries;
    if (!buckets)
        goto grow;
    mask = self->capacity - 1;
    bucket = (Struct_1407cfae0_bucket*)&((Struct_1407cfae0_freeSlot_el*)buckets)[(hash & (unsigned)mask)];
    if (bucket->next) {
        node = (Struct_1407cfae0_node*)&((Struct_1407cfae0_freeSlot_el*)buckets)[(hash & (unsigned)(self->capacity - 1))];
        do {
            if (node->key == (unsigned long long)key->data) {
                node->unk08 = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self->sentinel);
        freeCount = self->freeCount;
        freeSlot = 0;
        if (!freeCount)
            goto grow;
        index = self->freeIndex;
        do {
            index = (unsigned)mask & (index - 1);
            self->freeIndex = index;
            candidate = (Struct_1407cfae0_candidate*)&((Struct_1407cfae0_freeSlot_el*)buckets)[index];
            if (candidate->next)
                candidate = (Struct_1407cfae0_candidate*)freeSlot;
            freeSlot = (Struct_1407cfae0_freeSlot_2*)candidate;
        } while (!candidate);
        self->freeCount = freeCount - 1;
        BSCRC32_CRC_8Bytes(newHash, bucket->key);
        prev = (Struct_1407cfae0_prev*)&((Struct_1407cfae0_freeSlot_el*)buckets)[(newHash[0] & (unsigned)(self->capacity - 1))];
        if ((char*)bucket == (char*)prev) {
            nextSaved = (unsigned long long)bucket->next;
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->unk08 = *value;
            freeSlot->next = nextSaved;
            *(char**)&bucket->next = (char*)freeSlot;
        } else {
            for (it = (Struct_1407cfae0_it*)prev->freeSlot; (char*)it != (char*)bucket; it = (Struct_1407cfae0_it*)it->next)
                prev = (Struct_1407cfae0_prev*)it;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((__m128i*)bucket));
            freeSlot->next = (unsigned long long)bucket->next;
            prev->freeSlot = (char*)freeSlot;
            headSaved = self->sentinel;
            BSFixedString_ctor_b1040(bucket, key);
            bucket->unk08 = *value;
            *(unsigned long long*)&bucket->next = headSaved;
        }
    } else {
        linkSaved = self->sentinel;
        BSFixedString_ctor_b1040(bucket, key);
        bucket->unk08 = *value;
        *(unsigned long long*)&bucket->next = linkSaved;
        --*(int*)&self->freeCount;
    }
    return 1;
grow:
    HashTable_Rehash_d7860(self);
    goto top;
}
