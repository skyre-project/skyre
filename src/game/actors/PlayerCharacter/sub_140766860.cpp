// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (u64-keyed chained buckets with free-list slots, hashed via CRC32 helper, insert-or-update returning )
// Hash-table insert/update keyed by u64 (24-byte nodes, chained buckets); returns 1.
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_140766860_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766860_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140766860_candidate) == 0x18, "Struct_140766860_candidate layout");
}

namespace {
// Struct_140766860_cursor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766860_cursor {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140766860_cursor) == 0x18, "Struct_140766860_cursor layout");
}

namespace {
// Struct_140766860_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766860_prev {
    unsigned char _pad_0[0x10];
    char* freeNode;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140766860_prev) == 0x18, "Struct_140766860_prev layout");
}

namespace {
struct Struct_140766860_bucket;
struct Struct_140766860_node;
}

namespace {
// Struct_140766860_bucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766860_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int payloadLow;                 // 08  src: GUESS (medium)
    unsigned int payloadHigh;                 // 0C  src: GUESS (medium)
    Struct_140766860_bucket* next;     // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140766860_bucket) == 0x18, "Struct_140766860_bucket layout");
}

namespace {
// Struct_140766860_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140766860_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long payload;           // 08  src: GUESS (medium)
    Struct_140766860_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140766860_node) == 0x18, "Struct_140766860_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Grow_71bf0(void* self);  // 140771bf0

extern "C" char sub_140766860(clib::BSTScatterTableBody* table /* src: GUESS (medium) hash table object */, u64* key /* src: GUESS (medium) u64 key read via *key */, unsigned int* value /* src: GUESS (medium) 8-byte payload copied from *value */) {
    unsigned int hash;  // src: GUESS (medium) hash of key
    char* buckets;  // src: GUESS (medium) bucket array at table+0x20
    int mask;  // src: GUESS (medium) bucket count - 1
    Struct_140766860_bucket* bucket;  // src: GUESS (medium) bucket for hash
    Struct_140766860_node* node;  // src: GUESS (medium) chain walker
    int freeSlots;  // src: GUESS (low) table+8 free-slot count
    Struct_140766860_bucket* freeNode;  // src: GUESS (low) spare node taken from free list
    unsigned int freeIdx;  // src: GUESS (low) free-list index
    Struct_140766860_candidate* candidate;  // src: GUESS (low) free-list scan candidate
    Struct_140766860_prev* prev;  // src: GUESS (low) node preceding bucket head in chain
    char* next;  // src: GUESS (low) saved chain link
    Struct_140766860_cursor* cursor;  // src: GUESS (low) chain iterator
    char* head;  // src: GUESS (low) saved chain head
    char* head2;  // src: GUESS (low) saved chain head
    unsigned int hashOut[14];  // src: GUESS (low) scratch buffer for hash helper
    unsigned int hashBuf;  // src: GUESS (low) hash helper output

    // CRC32 of the key selects the bucket.
    BSCRC32_CRC_8Bytes(&hashBuf, *key);
    hash = hashBuf;
    while (1) {
        buckets = (char*)table->entries;
        if (buckets)
            break;
    LABEL_13:
        // Bucket array missing: grow the table and retry.
        BSTScatterTable_Grow_71bf0(table);
    }
    mask = table->capacity - 1;
    bucket = (Struct_140766860_bucket*)(buckets + 0x18 * (unsigned long long)(hash & (unsigned int)mask));
    if (bucket->next) {
        node = (Struct_140766860_node*)(buckets + 0x18 * (unsigned long long)(hash & (unsigned int)(table->capacity - 1)));
        do {
            // Existing key: update its payload in place.
            if (node->key == *key) {
                node->payload = *(unsigned long long*)value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)table->sentinel);
        freeSlots = table->free;
        freeNode = 0;
        if (!freeSlots)
            goto LABEL_13;
        // Scan the free list for a spare node.
        freeIdx = table->good;
        do {
            freeIdx = mask & (freeIdx - 1);
            table->good = freeIdx;
            candidate = (Struct_140766860_candidate*)(buckets + 0x18 * (unsigned long long)freeIdx);
            if (candidate->next)
                candidate = (Struct_140766860_candidate*)freeNode;
            freeNode = (Struct_140766860_bucket*)candidate;
        } while (!candidate);
        table->free = freeSlots - 1;
        BSCRC32_CRC_8Bytes(hashOut, bucket->key);
        prev = (Struct_140766860_prev*)(buckets + 0x18 * (unsigned long long)(hashOut[0] & (unsigned int)(table->capacity - 1)));
        if ((char*)bucket == (char*)prev) {
            // Colliding entry belongs to this bucket: new node goes to the spare slot.
            next = (char*)bucket->next;
            freeNode->key = *key;
            freeNode->payloadLow = value[0];
            freeNode->payloadHigh = value[1];
            *(char**)&freeNode->next = next;
            bucket->next = freeNode;
        } else {
            // Colliding entry is foreign to this bucket: move it out and take the bucket head.
            for (cursor = (Struct_140766860_cursor*)prev->freeNode; (char*)cursor != (char*)bucket; cursor = (Struct_140766860_cursor*)cursor->next)
                prev = (Struct_140766860_prev*)cursor;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((__m128i*)bucket));
            freeNode->next = bucket->next;
            prev->freeNode = (char*)freeNode;
            head = (char*)table->sentinel;
            bucket->key = *key;
            bucket->payloadLow = value[0];
            bucket->payloadHigh = value[1];
            *(char**)&bucket->next = head;
        }
    } else {
        // Empty bucket: write the entry directly.
        head2 = (char*)table->sentinel;
        bucket->key = *key;
        bucket->payloadLow = value[0];
        bucket->payloadHigh = value[1];
        *(char**)&bucket->next = head2;
        --*(int*)&table->free;
    }
    return 1;
}
