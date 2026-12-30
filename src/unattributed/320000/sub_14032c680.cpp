// name: BSScrapHashMap_u32_u64_Insert  // src: GUESS (confidence: medium) (updates existing key, else takes a slot from a free-index scan and relinks chains; resize via sub_14)
// Hash-table insert/update (u32 key -> u64 value), bucket chains with 0x18-byte nodes; returns 1.
// Layout guess: node key @0, value @8, chain next @0x10; table bucket array @0xd8, size @4, count @8, free index @0xc, chain end @0x10.
#include "types/Struct_14032c680.h"
#include <windows.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_14032c680_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032c680_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032c680_candidate) == 0x18, "Struct_14032c680_candidate layout");
}

namespace {
// Struct_14032c680_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032c680_homeBucket {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032c680_homeBucket) == 0x18, "Struct_14032c680_homeBucket layout");
}

namespace {
// Struct_14032c680_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032c680_walker {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032c680_walker) == 0x18, "Struct_14032c680_walker layout");
}

namespace {
struct Struct_14032c680_node;
struct Struct_14032c680_oldHead;
}

// Opaque_14032c680_table: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032c680_table;

namespace {
// Struct_14032c680_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032c680_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_14032c680_node* next;       // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032c680_node) == 0x18, "Struct_14032c680_node layout");
}

namespace {
// Struct_14032c680_oldHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14032c680_oldHead {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    Struct_14032c680_oldHead* next;    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032c680_oldHead) == 0x18, "Struct_14032c680_oldHead layout");
}

namespace {
// Struct_14032c680_freeNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14032c680_freeNode {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032c680_freeNode) == 0x18, "Struct_14032c680_freeNode layout");
}

extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570
extern "C" void BSScatterTable_Grow_2cac0(void* self);  // 14032cac0

extern "C" char sub_14032c680(Opaque_14032c680_table* table /* src: GUESS (medium) */,
                              unsigned int* key /* src: GUESS (medium) */,
                              u64* value /* src: GUESS (medium) */) {
    Struct_14032c680* const self_ = (Struct_14032c680*)table;
    int hashResult;  // src: GUESS (medium)
    int hashOut[14];  // src: GUESS (low)
    unsigned int hash;  // src: GUESS (medium)
    unsigned int freeIdx;  // src: GUESS (low)
    unsigned int maskU;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    int freeCount;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    Struct_14032c680_freeNode* bucket;  // src: GUESS (medium)
    Struct_14032c680_node* node;  // src: GUESS (medium)
    Struct_14032c680_freeNode* freeNode;  // src: GUESS (medium)
    Struct_14032c680_candidate* candidate;  // src: GUESS (low)
    Struct_14032c680_homeBucket* homeBucket;  // src: GUESS (low)
    Struct_14032c680_walker* walker;  // src: GUESS (low)
    Struct_14032c680_oldHead* oldHead;  // src: GUESS (medium)
    unsigned long long savedNext;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes((unsigned*)&hashResult, *key);
    hash = hashResult;
    for (;;) {
        buckets = (char*)self_->unkD8;
        if (buckets)
            break;
    LABEL_13:
        // no bucket array yet, or no free slot: grow the table and retry
        BSScatterTable_Grow_2cac0(table);
    }
    mask = self_->bucketCount - 1;
    maskU = mask;
    bucket = (Struct_14032c680_freeNode*)(buckets + 0x18ULL * (hash & maskU));
    if (bucket->next) {
        // home bucket occupied: walk its chain looking for an existing key
        node = (Struct_14032c680_node*)(buckets + 0x18ULL * (hash & (unsigned)(self_->bucketCount - 1)));
        do {
            if (node->key == *key) {
                node->unk08 = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)self_->endMarker);
        freeCount = self_->freeCount;
        freeNode = 0;
        if (!freeCount)
            goto LABEL_13;
        // scan downward from the free index for an empty bucket
        freeIdx = self_->unk0C;
        do {
            freeIdx = maskU & (freeIdx - 1);
            self_->unk0C = freeIdx;
            candidate = (Struct_14032c680_candidate*)(buckets + 0x18ULL * freeIdx);
            if (candidate->next)
                candidate = (Struct_14032c680_candidate*)freeNode;
            freeNode = (Struct_14032c680_freeNode*)candidate;
        } while (!candidate);
        self_->freeCount = freeCount - 1;
        BSCRC32_CRC_4Bytes((unsigned*)hashOut, bucket->key);
        homeBucket = (Struct_14032c680_homeBucket*)(buckets + 0x18ULL * ((unsigned)hashOut[0] & (unsigned)(self_->bucketCount - 1)));
        if ((char*)bucket == (char*)homeBucket) {
            // occupant belongs here: new node goes into the free slot, linked after the head
            savedNext = (unsigned long long)bucket->next;
            freeNode->key = *key;
            freeNode->unk08 = *value;
            *(unsigned long long*)&freeNode->next = savedNext;
            bucket->next = freeNode;
        } else {
            // occupant is out of its home chain: move it to the free slot and take over this bucket
            for (walker = (Struct_14032c680_walker*)homeBucket->next; (char*)walker != (char*)bucket;
                 walker = (Struct_14032c680_walker*)walker->next)
                homeBucket = (Struct_14032c680_homeBucket*)walker;
            *(__m128i*)freeNode = *(__m128i*)bucket;
            freeNode->next = bucket->next;
            homeBucket->next = (char*)freeNode;
            oldHead = (Struct_14032c680_oldHead*)*(char**)&self_->endMarker;
            bucket->key = *key;
            bucket->unk08 = *value;
            bucket->next = oldHead;
        }
    } else {
        // home bucket empty: store the entry directly
        oldHead = (Struct_14032c680_oldHead*)*(char**)&self_->endMarker;
        bucket->key = *key;
        bucket->unk08 = *value;
        bucket->next = oldHead;
        --*(int*)&self_->freeCount;
    }
    return 1;
}
