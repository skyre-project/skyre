// name: HashMapInsertOrAssign (sub_1409bafd0)  // src: GUESS (confidence: low) (chained u64-key hash table, 0x18-byte nodes)
// sub_1409bafd0: cloned from sub_1405644c0 (same instruction shape; address references re-pointed by shapeclone.py)
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_1409bafd0_freeSlot_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1409bafd0_freeSlot_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1409bafd0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bafd0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1409bafd0_candidate) == 0x18, "Struct_1409bafd0_candidate layout");
}

namespace {
// Struct_1409bafd0_homeOfBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bafd0_homeOfBucket {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1409bafd0_homeOfBucket) == 0x18, "Struct_1409bafd0_homeOfBucket layout");
}

namespace {
// Struct_1409bafd0_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bafd0_walker {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_1409bafd0_walker) == 0x18, "Struct_1409bafd0_walker layout");
}

namespace {
struct Struct_1409bafd0_node;
}

namespace {
// Struct_1409bafd0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409bafd0_node {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_1409bafd0_node* unk10;  // 10
};
static_assert(sizeof(Struct_1409bafd0_node) == 0x18, "Struct_1409bafd0_node layout");
}

namespace {
// Struct_1409bafd0_freeSlot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409bafd0_freeSlot {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409bafd0_freeSlot) == 0x18, "Struct_1409bafd0_freeSlot layout");
}

namespace {
// Struct_1409bafd0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409bafd0_self {
    unsigned char _pad_0[0x4];
    int unk04;                          // 04
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_1409bafd0_self) == 0x28, "Struct_1409bafd0_self layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64 (hashes key)
extern "C" void BSTScatterTable_Resize_bb620(void* self);  // 1409bb620: BSTScatterTable::Resize (grows bucket array)

extern "C" char sub_1409bafd0(Struct_1409bafd0_self* mapBase /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    Struct_1409bafd0_self* self = mapBase;
    unsigned hashOut[4];  // src: GUESS (medium) (hash output of sub_140ce25f0)
    unsigned hashValue;  // src: GUESS (medium) (low bits pick the bucket)
    char* buckets;  // src: GUESS (medium) (bucket array at map+0x20)
    int mask;  // src: GUESS (medium) (bucket count - 1)
    Struct_1409bafd0_freeSlot* bucket;  // src: GUESS (medium) (home slot for key)
    Struct_1409bafd0_node* node;  // src: GUESS (medium) (chain walker)
    int count;  // src: GUESS (medium) (live entry count at map+8)
    Struct_1409bafd0_freeSlot* freeSlot;  // src: GUESS (low) (free node taken for insertion)
    unsigned freeIndex;  // src: GUESS (low) (free-list cursor at map+0xC)
    Struct_1409bafd0_candidate* candidate;  // src: GUESS (low) (free-slot search candidate)
    Struct_1409bafd0_homeOfBucket* homeOfBucket;  // src: GUESS (low) (home bucket of the occupant)
    Struct_1409bafd0_walker* walker;  // src: GUESS (low) (chain walker during relocation)
    Struct_1409bafd0_freeSlot* oldHead;  // src: GUESS (low) (saved chain head at map+0x10)
    Struct_1409bafd0_freeSlot* oldHeadSaved;  // src: GUESS (low) (saved chain head for empty-slot path)
    unsigned long long savedNext;  // src: GUESS (low) (saved next pointer)

    BSCRC32_CRC_8Bytes((unsigned*)&mapBase, *key);
    hashValue = *(unsigned*)&mapBase;
retry:
    for (;;) {
        buckets = (char*)self->unk20;
        if (buckets)
            break;
        BSTScatterTable_Resize_bb620(self);
    }
    mask = self->unk04 - 1;
    bucket = (Struct_1409bafd0_freeSlot*)&((Struct_1409bafd0_freeSlot_el*)buckets)[(hashValue & (unsigned)mask)];
    if (bucket->unk10) {
        // home slot is occupied: search the chain for an existing key first
        node = (Struct_1409bafd0_node*)&((Struct_1409bafd0_freeSlot_el*)buckets)[(hashValue & (unsigned)(self->unk04 - 1))];
        do {
            if (node->unk00 == *key) {
                node->unk08 = *value;
                return 1;
            }
            node = node->unk10;
        } while ((char*)node != (char*)self->unk10);
        count = self->unk08;
        freeSlot = 0;
        if (!count) {
            BSTScatterTable_Resize_bb620(self);
            goto retry;
        }
        freeIndex = self->unk0C;
        do {
            freeIndex = (unsigned)mask & (freeIndex - 1);
            self->unk0C = freeIndex;
            candidate = (Struct_1409bafd0_candidate*)&((Struct_1409bafd0_freeSlot_el*)buckets)[freeIndex];
            if (candidate->unk10)
                candidate = (Struct_1409bafd0_candidate*)freeSlot;
            freeSlot = (Struct_1409bafd0_freeSlot*)candidate;
        } while (!candidate);
        self->unk08 = count - 1;
        BSCRC32_CRC_8Bytes(hashOut, bucket->unk00);
        homeOfBucket = (Struct_1409bafd0_homeOfBucket*)&((Struct_1409bafd0_freeSlot_el*)buckets)[(hashOut[0] & (unsigned)(self->unk04 - 1))];
        if ((char*)bucket == (char*)homeOfBucket) {
            // occupant belongs here: chain the new node in right after the home slot
            savedNext = (unsigned long long)bucket->unk10;
            freeSlot->unk00 = *key;
            freeSlot->unk08 = *value;
            *(unsigned long long*)&freeSlot->unk10 = savedNext;
            bucket->unk10 = freeSlot;
        } else {
            // occupant is foreign: move it to the free slot and take the home slot
            for (walker = (Struct_1409bafd0_walker*)homeOfBucket->unk10; (char*)walker != (char*)bucket; walker = (Struct_1409bafd0_walker*)walker->unk10)
                homeOfBucket = (Struct_1409bafd0_homeOfBucket*)walker;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)bucket));
            freeSlot->unk10 = bucket->unk10;
            homeOfBucket->unk10 = (char*)freeSlot;
            oldHeadSaved = (Struct_1409bafd0_freeSlot*)self->unk10;
            bucket->unk00 = *key;
            bucket->unk08 = *value;
            bucket->unk10 = oldHeadSaved;
        }
    } else {
        // home slot is empty: write the new entry directly
        oldHead = (Struct_1409bafd0_freeSlot*)self->unk10;
        bucket->unk00 = *key;
        bucket->unk08 = *value;
        bucket->unk10 = oldHead;
        --self->unk08;
    }
    return 1;
}
