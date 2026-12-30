// name: BSScriptHashTable::Insert  // src: GUESS (confidence: low) (bucket chain insert keyed by 64-bit hash, grows on null table)
#include "types/_nested.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414adee0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414adee0_candidate {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414adee0_candidate) == 0x18, "Struct_1414adee0_candidate layout");
}

namespace {
// Struct_1414adee0_newBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414adee0_newBucket {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414adee0_newBucket) == 0x18, "Struct_1414adee0_newBucket layout");
}

namespace {
// Struct_1414adee0_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414adee0_walker {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414adee0_walker) == 0x18, "Struct_1414adee0_walker layout");
}

namespace {
struct Struct_1414adee0_freeSlot;
struct Struct_1414adee0_node;
}

namespace {
// Struct_1414adee0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414adee0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned int mappedIndex;  // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_1414adee0_freeSlot* nextInChain;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1414adee0_freeSlot) == 0x18, "Struct_1414adee0_freeSlot layout");
}

namespace {
// Struct_1414adee0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414adee0_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    Struct_1414adee0_node* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414adee0_node) == 0x18, "Struct_1414adee0_node layout");
}

namespace {
// Struct_1414adee0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414adee0_bucket {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned int mappedIndex;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414adee0_bucket) == 0x18, "Struct_1414adee0_bucket layout");
}

extern "C" void BSScriptHashTable_Resize(void* table);  // 1414aeae0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char sub_1414adee0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    unsigned hashOut;  // src: GUESS (high) (CRC32 output)
    unsigned rehash[14];  // src: GUESS (medium) (scratch hash for relocated node)
    char* nodes;  // src: GUESS (medium) (node array, 0x18-byte entries)
    Struct_1414adee0_bucket* bucket;  // src: GUESS (medium) (bucket head at masked hash)
    Struct_1414adee0_node* node;  // src: GUESS (medium) (chain walker)
    Struct_1414adee0_freeSlot* freeSlot;  // src: GUESS (medium) (free node candidate)
    Struct_1414adee0_candidate* candidate;  // src: GUESS (low) (free-slot search temp)
    Struct_1414adee0_newBucket* newBucket;  // src: GUESS (medium) (bucket for relocated head)
    char* nextInChain;  // src: GUESS (medium) (saved chain link)
    Struct_1414adee0_freeSlot* sentinel;  // src: GUESS (medium) (table end pointer at +0x10)
    Struct_1414adee0_walker* walker;  // src: GUESS (low) (chain walk pointer)
    unsigned hashValue;  // src: GUESS (medium) (key hash)
    int mask;  // src: GUESS (medium) (bucket count - 1)
    int freeCount;  // src: GUESS (medium) (remaining free nodes at +8)
    unsigned freeIndex;  // src: GUESS (medium) (free cursor at +0xC)

    BSCRC32_CRC_8Bytes(&hashOut, (uint64_t)key->data);
    hashValue = hashOut;
top:
    nodes = (char*)table->entries;
    if (!nodes) {
    grow:  // retail LABEL_13: grow the table, then retry
        BSScriptHashTable_Resize(table);
        goto top;
    }
    mask = table->capacity - 1;
    bucket = (Struct_1414adee0_bucket*)(nodes + 0x18ULL * (hashValue & (unsigned)mask));
    if (bucket->next) {
        node = (Struct_1414adee0_node*)(nodes + 0x18ULL * (hashValue & (unsigned)(table->capacity - 1)));
        do {
            if (node->key == (uint64_t)key->data) {
                node->mappedIndex = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)table->sentinel);
        freeCount = table->free;
        freeSlot = 0;
        // no free slot left: retail grows the table (goto LABEL_13). Ours jumped to `top`, which only grows when the
        // table pointer is null, so inserting into a full table looped forever (every save hung in the VM save, 11-08)
        if (!freeCount)
            goto grow;
        freeIndex = table->good;
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            table->good = freeIndex;
            candidate = (Struct_1414adee0_candidate*)(nodes + 0x18ULL * freeIndex);
            if (candidate->next)
                candidate = (Struct_1414adee0_candidate*)freeSlot;
            freeSlot = (Struct_1414adee0_freeSlot*)candidate;
        } while (!candidate);
        table->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(rehash, bucket->key);
        newBucket = (Struct_1414adee0_newBucket*)(nodes + 0x18ULL * (rehash[0] & (unsigned)(table->capacity - 1)));
        if ((char*)bucket == (char*)newBucket) {
            nextInChain = (char*)bucket->next;
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->mappedIndex = *value;
            *(char**)&freeSlot->nextInChain = nextInChain;
            bucket->next = freeSlot;
        } else {
            for (walker = (Struct_1414adee0_walker*)newBucket->next; (char*)walker != (char*)bucket; walker = (Struct_1414adee0_walker*)walker->next)
                newBucket = (Struct_1414adee0_newBucket*)walker;
            *(__m128i*)freeSlot = *(__m128i*)bucket;
            *(unsigned long long*)&freeSlot->nextInChain = (unsigned long long)bucket->next;
            newBucket->next = (char*)freeSlot;
            sentinel = (Struct_1414adee0_freeSlot*)*(char**)&table->sentinel;
            BSFixedString_ctor_b1040(bucket, key);
            bucket->mappedIndex = *value;
            bucket->next = sentinel;
        }
    } else {
        sentinel = (Struct_1414adee0_freeSlot*)*(char**)&table->sentinel;
        BSFixedString_ctor_b1040(bucket, key);
        bucket->mappedIndex = *value;
        bucket->next = sentinel;
        --*(int*)&table->free;
    }
    return 1;
}
