// name: BSTCRC32Map::Insert  // src: GUESS (confidence: medium) (chained node table, overwrites existing key else inserts; hashes keys via CRC32Calculator)
// sub_14116e580: chained hash-map set (node = {key, value, next}, 0x18 bytes; free-slot cursor +0xc): updates the value of an existing
// key, otherwise inserts (relocating a colliding foreign chain node), rehashing via sub_14116e7d0 when the table is missing/full.
#include "types/_nested.h"
#include <emmintrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14116e580_chainHead: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_14116e580_chainHead {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14116e580_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14116e580_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14116e580_freeNode: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e580_freeNode {
    unsigned char _pad_0[0x8];
    unsigned long long mappedItem;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14116e580_freeNode) == 0x18, "Struct_14116e580_freeNode layout");
}

namespace {
// Struct_14116e580_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14116e580_node {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedItem;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14116e580_node) == 0x18, "Struct_14116e580_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSScatterTable_Resize_6e7d0(void* self);  // 14116e7d0

extern "C" int sub_14116e580(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned keyHash;  // src: GUESS (medium)
    unsigned altHash[14];  // src: GUESS (low)
    BSCRC32_CRC_8Bytes(&keyHash, (uint64_t)key->data);
    int hash = keyHash;  // src: GUESS (medium)
    char* nodes;  // src: GUESS (medium)
    for (;;) {
        nodes = (char*)self->entries;
        if (nodes)
            break;
    LABEL_13:
        BSScatterTable_Resize_6e7d0(self);
    }
    int mask = self->capacity - 1;  // src: GUESS (medium)
    Struct_14116e580_node* bucket = (Struct_14116e580_node*)&((Struct_Holder_cap_el*)nodes)[(hash & (unsigned)mask)];  // src: GUESS (medium)
    if (bucket->next) {
        Struct_14116e580_node* node = (Struct_14116e580_node*)&((Struct_Holder_cap_el*)nodes)[(hash & (unsigned)(self->capacity - 1))];  // src: GUESS (medium)
        do {
            if (node->key == (uint64_t)key->data) {
                node->mappedItem = *value;
                return 1;
            }
            node = (Struct_14116e580_node*)node->next;
        } while ((unsigned long long*)node != (unsigned long long*)self->sentinel);
        int freeCount = self->free;  // src: GUESS (medium)
        Struct_14116e580_freeNode* freeNode = 0;  // src: GUESS (medium)
        if (!freeCount)
            goto LABEL_13;
        unsigned cursor = self->good;  // src: GUESS (medium)
        Struct_14116e580_freeNode* candidate;  // src: GUESS (medium)
        do {
            cursor = mask & (cursor - 1);
            self->good = cursor;
            candidate = (Struct_14116e580_freeNode*)&((Struct_Holder_cap_el*)nodes)[cursor];
            if (candidate->next)
                candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(altHash, bucket->key);
        unsigned long long* chainHead = (unsigned long long*)&((Struct_Holder_cap_el*)nodes)[(altHash[0] & (unsigned)(self->capacity - 1))];  // src: GUESS (medium)
        if ((unsigned long long*)bucket == chainHead) {
            unsigned long long savedNext = bucket->next;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(freeNode, key);
            freeNode->mappedItem = *value;
            freeNode->next = savedNext;
            bucket->next = (unsigned long long)freeNode;
        } else {
            for (unsigned long long* prev = (unsigned long long*)((Struct_14116e580_chainHead*)chainHead)->next; prev != (unsigned long long*)bucket; prev = (unsigned long long*)((Struct_14116e580_prev*)prev)->next)  // src: GUESS (medium)
                chainHead = prev;
            _mm_storeu_si128((__m128i*)freeNode, _mm_loadu_si128((const __m128i*)bucket));
            freeNode->next = bucket->next;
            ((Struct_14116e580_chainHead*)chainHead)->next = (unsigned long long)freeNode;
            unsigned long long savedNext2 = (unsigned long long)self->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(bucket, key);
            bucket->mappedItem = *value;
            bucket->next = savedNext2;
        }
    } else {
        unsigned long long oldNext = (unsigned long long)self->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(bucket, key);
        bucket->mappedItem = *value;
        bucket->next = oldNext;
        --*(int*)&self->free;
    }
    return 1;
}
