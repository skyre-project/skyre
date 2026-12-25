// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (clone of sub_1405644c0, which the header names as BSTHashMap::Insert)
// sub_140539290: cloned from sub_1405644c0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/_nested.h"
#include <stddef.h>
#include <intrin.h>
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140539290_cur_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140539290_cur_2 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140539290_cur_2) == 0x18, "Struct_140539290_cur_2 layout");
}

namespace {
// Struct_140539290_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140539290_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
static_assert(sizeof(Struct_140539290_candidate) == 0x18, "Struct_140539290_candidate layout");
}

namespace {
// Struct_140539290_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140539290_prev {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_140539290_prev) == 0x18, "Struct_140539290_prev layout");
}

namespace {
struct Struct_140539290_cur;
struct Struct_140539290_node;
}

// Opaque_140539290_map: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140539290_map;

namespace {
// Struct_140539290_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140539290_cur {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_140539290_cur* unk10;  // 10
};
static_assert(sizeof(Struct_140539290_cur) == 0x18, "Struct_140539290_cur layout");
}

namespace {
// Struct_140539290_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140539290_node {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    Struct_140539290_node* unk10;  // 10
};
static_assert(sizeof(Struct_140539290_node) == 0x18, "Struct_140539290_node layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTScatterTable_Resize_39a10(void* self);  // 140539a10

extern "C" int sub_140539290(Opaque_140539290_map* map /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, unsigned* value /* src: GUESS (medium) */) {
    clib::BSTScatterTableBody* self = (clib::BSTScatterTableBody*)map;
    unsigned hashSlot[4];  // src: GUESS (medium) scratch hash output
    unsigned bucketHash;  // src: GUESS (medium) hash of key, reused as bucket index
    char* buckets;  // src: GUESS (medium) bucket array base
    int mask;  // src: GUESS (medium) bucket count minus one
    Struct_140539290_cur* head;  // src: GUESS (medium) bucket head entry
    Struct_140539290_node* node;  // src: GUESS (medium) chain walk cursor
    int freeCount;  // src: GUESS (low) free entries counter
    Struct_140539290_cur* freeSlot;  // src: GUESS (low) free entry found while probing
    unsigned freeIdx;  // src: GUESS (low) free-list index
    Struct_140539290_candidate* candidate;  // src: GUESS (low) probe candidate
    Struct_140539290_prev* prev;  // src: GUESS (low) predecessor during relink
    Struct_140539290_cur_2* cur;  // src: GUESS (low) relink walk cursor
    char* sentinel;  // src: GUESS (low) saved map tail pointer
    char* sentinelAlt;  // src: GUESS (low) saved map tail pointer copy
    unsigned long long savedNext;  // src: GUESS (low) saved next link

    BSCRC32_CRC_8Bytes(&map, *key);
    bucketHash = *(unsigned*)&map;
retry:
    for (;;) {
        buckets = (char*)self->entries;
        if (buckets)
            break;
        BSTScatterTable_Resize_39a10(self);
    }
    mask = (int)self->capacity - 1;
    head = (Struct_140539290_cur*)&((Struct_Holder_cap_el*)buckets)[(bucketHash & (unsigned)mask)];
    if (head->unk10) {
        // bucket is occupied: first check the chain for an existing key
        node = (Struct_140539290_node*)&((Struct_Holder_cap_el*)buckets)[(bucketHash & (unsigned)((int)self->capacity - 1))];
        do {
            if (node->unk00 == *key) {
                node->unk08 = *value;
                return 1;
            }
            node = node->unk10;
        } while ((char*)node != (char*)self->sentinel);
        // key not found: take a free entry, growing the table if none are left
        freeCount = self->free;
        freeSlot = 0;
        if (!freeCount) {
            BSTScatterTable_Resize_39a10(self);
            goto retry;
        }
        freeIdx = self->good;
        do {
            freeIdx = (unsigned)mask & (freeIdx - 1);
            self->good = freeIdx;
            candidate = (Struct_140539290_candidate*)&((Struct_Holder_cap_el*)buckets)[freeIdx];
            if (candidate->unk10)
                candidate = (Struct_140539290_candidate*)freeSlot;
            freeSlot = (Struct_140539290_cur*)candidate;
        } while (!candidate);
        self->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(hashSlot, head->unk00);
        prev = (Struct_140539290_prev*)&((Struct_Holder_cap_el*)buckets)[(hashSlot[0] & (unsigned)((int)self->capacity - 1))];
        if ((char*)head == (char*)prev) {
            savedNext = (unsigned long long)head->unk10;
            freeSlot->unk00 = *key;
            freeSlot->unk08 = *value;
            *(unsigned long long*)&freeSlot->unk10 = savedNext;
            head->unk10 = freeSlot;
        } else {
            // occupant belongs to another bucket: move it to the free slot and relink
            for (cur = (Struct_140539290_cur_2*)prev->unk10; (char*)cur != (char*)head; cur = (Struct_140539290_cur_2*)cur->unk10)
                prev = (Struct_140539290_prev*)cur;
            _mm_storeu_si128((__m128i*)freeSlot, _mm_loadu_si128((const __m128i*)head));
            freeSlot->unk10 = head->unk10;
            prev->unk10 = (char*)freeSlot;
            sentinel = (char*)self->sentinel;
            head->unk00 = *key;
            head->unk08 = *value;
            *(char**)&head->unk10 = sentinel;
        }
    } else {
        // bucket is empty: store the new entry directly in the head
        sentinelAlt = (char*)self->sentinel;
        head->unk00 = *key;
        head->unk08 = *value;
        *(char**)&head->unk10 = sentinelAlt;
        --*(int*)&self->free;
    }
    return 1;
}
