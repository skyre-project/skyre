// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (hashes key, probes chained buckets, overwrites value on match, else fills a free slot)
// Hash-map find-or-insert (key ptr key, value ptr value) with bucket probing; returns 1 on success.
#include "types/_nested.h"
#include "array_element.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_1411965d0_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1411965d0_prev {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1411965d0_cur_b: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1411965d0_cur_b {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_1411965d0_candidate: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1411965d0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_1411965d0_candidate) == 0x18, "Struct_1411965d0_candidate layout");
}

namespace {
// Struct_1411965d0_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1411965d0_cur {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1411965d0_cur) == 0x18, "Struct_1411965d0_cur layout");
}

// Opaque_1411965d0_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411965d0_value;

extern "C" void BSFixedString_assign_b1b70(void* dst, void* src);  // 140eb1b70
extern "C" void BSTScatterTable_Resize_967a0(void* self);  // 1411967a0
extern "C" void BSFixedString_ctor_b1a20(void* dst, void* src);  // 140eb1a20
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

extern "C" char sub_1411965d0(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, Opaque_1411965d0_value* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    unsigned displacedHash;  // src: GUESS (low)
    Struct_1411965d0_cur* insertedSlot;  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    int hashVal = keyHash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
    LABEL_12:
        BSTScatterTable_Resize_967a0(self);
    }
    int mask = self->capacity - 1;  // src: GUESS (medium)
    Struct_1411965d0_cur* bucket = (Struct_1411965d0_cur*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (unsigned)(hashVal & (unsigned)mask));  // src: GUESS (medium)
    Struct_1411965d0_cur* node = bucket;  // src: GUESS (medium)
    if (bucket->unk10) {
        do {
            if (node->unk00 == *key) {
                BSFixedString_assign_b1b70(&node->unk08, value);
                return 1;
            }
            node = (Struct_1411965d0_cur*)node->unk10;
        } while ((unsigned long long*)node != (unsigned long long*)self->sentinel);
        Struct_1411965d0_cur* freeSlot = nullptr;  // src: GUESS (medium)
        int freeCount = self->free;  // src: GUESS (medium)
        if (!freeCount)
            goto LABEL_12;
        unsigned freeIdx = self->good;  // src: GUESS (medium)
        char* candidate;  // src: GUESS (medium)
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = (char*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (size_t)freeIdx);
            if (*(unsigned long long*)&((Struct_1411965d0_candidate*)candidate)->unk10)
                candidate = (char*)freeSlot;
            freeSlot = (Struct_1411965d0_cur*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&displacedHash, bucket->unk00);
        unsigned long long* prev = (unsigned long long*)ARRAY_ELEMENT(Struct_Holder_cap_el, buckets, (size_t)(displacedHash & (unsigned)(self->capacity - 1)));  // src: GUESS (medium)
        if ((unsigned long long*)bucket == prev) {
            unsigned long long nextSaved = bucket->unk10;  // src: GUESS (medium)
            insertedSlot = freeSlot;
            BSFixedString_ctor_b1a20(freeSlot, key);
            BSFixedString_ctor_b1a20(&freeSlot->unk08, value);
            freeSlot->unk10 = nextSaved;
            bucket->unk10 = (unsigned long long)freeSlot;
        } else {
            unsigned long long* cur = (unsigned long long*)*(unsigned long long*)&((Struct_1411965d0_prev*)prev)->unk10;  // src: GUESS (medium)
            while (cur != (unsigned long long*)bucket) {
                prev = cur;
                cur = (unsigned long long*)*(unsigned long long*)&((Struct_1411965d0_cur_b*)cur)->unk10;
            }
            freeSlot->unk00 = bucket->unk00;
            freeSlot->unk08 = bucket->unk08;
            freeSlot->unk10 = bucket->unk10;
            *(unsigned long long*)&((Struct_1411965d0_prev*)prev)->unk10 = (unsigned long long)freeSlot;
            unsigned long long savedHead = (unsigned long long)self->sentinel;  // src: GUESS (medium)
            insertedSlot = bucket;
            BSFixedString_ctor_b1a20(bucket, key);
            BSFixedString_ctor_b1a20(&bucket->unk08, value);
            bucket->unk10 = savedHead;
        }
    } else {
        unsigned long long savedHead = (unsigned long long)self->sentinel;  // src: GUESS (medium)
        insertedSlot = bucket;
        BSFixedString_ctor_b1a20(bucket, key);
        BSFixedString_ctor_b1a20(&bucket->unk08, value);
        bucket->unk10 = savedHead;
        --*(int*)&self->free;
    }
    return 1;
}
