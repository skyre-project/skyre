// name: ScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (chained scatter table, free-slot scan, 0xA8 nodes)
// Scatter-table insert/assign for 0xA8-byte nodes (8-byte key + 0x98-byte Blob value).
#include "types/Struct_140bd6210.h"
#include "types/_nested.h"
#include <stdint.h>

namespace {
// Struct_140bd6210_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140bd6210_node {
    unsigned char _pad_0[0x8];
    unsigned char storedValue[0x98];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    char* next;                        // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6210_node) == 0xA8, "Struct_140bd6210_node layout");
}

namespace {
// Struct_140bd6210_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd6210_candidate {
    unsigned char _pad_0[0xA0];
    unsigned long long next;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6210_candidate) == 0xA8, "Struct_140bd6210_candidate layout");
}

namespace {
// Struct_140bd6210_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd6210_homeBucket {
    unsigned char _pad_0[0xA0];
    char* next;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6210_homeBucket) == 0xA8, "Struct_140bd6210_homeBucket layout");
}

namespace {
// Struct_140bd6210_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140bd6210_walker {
    unsigned char _pad_0[0xA0];
    char* next;  // A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140bd6210_walker) == 0xA8, "Struct_140bd6210_walker layout");
}

namespace {
struct Blob {
    char data[0x98];
};
struct NodeA8 {
    char data[0xA8];
};
}

extern "C" void ScatterTable_Entry_ctor(void* self, unsigned long long b, void* c, void* d);  // 140bd9f00
extern "C" void ScatterTable_Grow_db040(void* t);  // 140bdb040
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" char sub_140bd6210(clib::BSTScatterTableBody* self, uint64_t* key /* src: GUESS (medium) (key pointer) */, Blob* val /* src: GUESS (medium) (value to store) */) {
    unsigned hashOut = 0;  // src: GUESS (medium) (CRC32 output of key)
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    unsigned keyHash = hashOut;  // src: GUESS (medium) (copy of key hash)

    for (;;) {
        char* buckets = (char*)self->entries;  // src: GUESS (medium) (bucket array base)
        if (!buckets) {
            ScatterTable_Grow_db040(self);
            continue;
        }
        uint32_t bucketMask = self->capacity - 1;  // src: GUESS (medium) (capacity - 1)
        Struct_140bd6210* bucket = (Struct_140bd6210*)(buckets + 0xA8ULL * (keyHash & bucketMask));  // src: GUESS (medium) (home bucket)
        if (bucket->unkA0 == nullptr) {
            // Home bucket is empty: place the new node directly.
            ScatterTable_Entry_ctor(bucket, (uint64_t)self->sentinel, key, val);
            --self->free;
            return 1;
        }

        Struct_140bd6210_node* node = (Struct_140bd6210_node*)bucket;  // src: GUESS (medium) (chain walker)
        uint64_t keyValue = *key;  // src: GUESS (medium) (key to compare)
        do {
            if (*(uint64_t*)node == keyValue) {
                // Key already present: overwrite its value.
                *(Blob*)node->storedValue = *val;
                return 1;
            }
            node = (Struct_140bd6210_node*)node->next;
        } while ((char*)node != (char*)self->sentinel);

        uint32_t freeCount = self->free;  // src: GUESS (medium) (free slot counter)
        char* freeSlot = nullptr;  // src: GUESS (medium) (empty bucket found by scan)
        if (!freeCount) {
            ScatterTable_Grow_db040(self);
            continue;
        }

        uint32_t freeCursor = self->good;  // src: GUESS (medium) (downward scan cursor)
        do {
            freeCursor = (freeCursor - 1) & bucketMask;
            self->good = freeCursor;
            Struct_140bd6210_candidate* candidate = (Struct_140bd6210_candidate*)(buckets + 0xA8ULL * freeCursor);  // src: GUESS (medium) (scan candidate)
            if (candidate->next == 0)
                freeSlot = (char*)candidate;
        } while (!freeSlot);

        self->free = freeCount - 1;

        unsigned headHashOut = 0;  // src: GUESS (medium) (CRC32 output of occupant key)
        BSCRC32_CRC_8Bytes(&headHashOut, bucket->unk00);
        Struct_140bd6210_homeBucket* homeBucket = (Struct_140bd6210_homeBucket*)(buckets + 0xA8ULL * (headHashOut & (self->capacity - 1)));  // src: GUESS (medium) (occupant's home bucket)
        if ((char*)bucket == (char*)homeBucket) {
            // Occupant is in its own home bucket: new node goes into the free slot, chained after it.
            ScatterTable_Entry_ctor(freeSlot, (uint64_t)bucket->unkA0, key, val);
            *(char**)&bucket->unkA0 = freeSlot;
        } else {
            // Occupant is displaced: find its predecessor, move it to the free slot, then insert the new node.
            for (Struct_140bd6210_walker* walker = (Struct_140bd6210_walker*)homeBucket->next; (char*)walker != (char*)bucket; walker = (Struct_140bd6210_walker*)walker->next)  // src: GUESS (medium) (chain walker)
                homeBucket = (Struct_140bd6210_homeBucket*)walker;
            *(NodeA8*)freeSlot = *(NodeA8*)bucket;
            homeBucket->next = freeSlot;
            ScatterTable_Entry_ctor(bucket, (uint64_t)self->sentinel, key, val);
        }
        return 1;
    }
}
