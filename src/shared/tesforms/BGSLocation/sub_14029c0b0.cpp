// name: BSTHashSet::Insert  // src: GUESS (confidence: medium) (find-or-insert on 4-byte key with chained buckets, sentinel at table+0x10, grow fallback via sub_140)
// Hash-table find-or-insert with chained buckets (sub_14029c0b0).
// Table: +0x04 bucket count, +0x08 element count, +0x0c grow cursor, +0x10 end sentinel, +0x20 bucket array (16-byte buckets: key at +0, next at +8).
#include "types/_nested.h"

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_14029c0b0_freeSlot_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14029c0b0_freeSlot_2 {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c0b0_freeSlot_2) == 0x10, "Struct_14029c0b0_freeSlot_2 layout");
}

namespace {
// Struct_14029c0b0_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c0b0_candidate {
    unsigned char _pad_0[0x8];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c0b0_candidate) == 0x10, "Struct_14029c0b0_candidate layout");
}

namespace {
// Struct_14029c0b0_homeBucket: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c0b0_homeBucket {
    unsigned char _pad_0[0x8];
    char* freeSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14029c0b0_homeBucket) == 0x10, "Struct_14029c0b0_homeBucket layout");
}

namespace {
// Struct_14029c0b0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c0b0_walk {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c0b0_walk) == 0x10, "Struct_14029c0b0_walk layout");
}

namespace {
struct Struct_14029c0b0_freeSlot;
struct Struct_14029c0b0_node;
}

namespace {
// Struct_14029c0b0_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c0b0_freeSlot {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_14029c0b0_freeSlot* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c0b0_freeSlot) == 0x10, "Struct_14029c0b0_freeSlot layout");
}

namespace {
// Struct_14029c0b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14029c0b0_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    Struct_14029c0b0_node* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c0b0_node) == 0x10, "Struct_14029c0b0_node layout");
}

namespace {
// Struct_14029c0b0_head: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14029c0b0_head {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14029c0b0_head) == 0x10, "Struct_14029c0b0_head layout");
}
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSTScatterTable_Grow_9d510(void* self);  // 14029d510

namespace {
struct Bucket16 {
    unsigned long long lo, hi;
};
}

extern "C" char sub_14029c0b0(clib::BSTScatterTableBody* table /* src: GUESS (low) */, unsigned* key /* src: GUESS (medium) */) {
    int hashOut;  // src: GUESS (low)
    int hash;  // src: GUESS (low)
    char* buckets;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    Struct_14029c0b0_head* head;  // src: GUESS (medium)
    Struct_14029c0b0_node* node;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    Struct_14029c0b0_freeSlot_2* freeSlot;  // src: GUESS (low)
    int cursor;  // src: GUESS (low)
    Struct_14029c0b0_candidate* candidate;  // src: GUESS (low)
    unsigned tmpHash[10];  // src: GUESS (low)
    Struct_14029c0b0_homeBucket* homeBucket;  // src: GUESS (medium)
    Struct_14029c0b0_walk* walk;  // src: GUESS (low)
    Struct_14029c0b0_freeSlot* tail;  // src: GUESS (low)

    BSCRC32_CRC_4Bytes(&hashOut, *key);
    hash = hashOut;
    for (;;) {
        buckets = (char*)table->entries;
        if (buckets)
            break;
    LABEL_13:
        BSTScatterTable_Grow_9d510(table);
    }
    mask = table->capacity - 1;
    head = (Struct_14029c0b0_head*)&((Struct_TES_interiorCell_el_2*)buckets)[((unsigned)hash & (unsigned)mask)];
    if (head->next) {
        node = (Struct_14029c0b0_node*)&((Struct_TES_interiorCell_el_2*)buckets)[((unsigned)hash & (unsigned)(table->capacity - 1))];
        while (node->key != *key) {
            node = node->next;
            if ((char*)node == (char*)table->sentinel) {
                count = table->free;
                freeSlot = 0;
                if (!count)
                    goto LABEL_13;
                cursor = table->good;
                do {
                    candidate = (Struct_14029c0b0_candidate*)&((Struct_TES_interiorCell_el_2*)buckets)[((unsigned)mask & (unsigned)(cursor - 1))];
                    cursor = mask & (cursor - 1);
                    table->good = cursor;
                    if (candidate->next)
                        candidate = (Struct_14029c0b0_candidate*)freeSlot;
                    freeSlot = (Struct_14029c0b0_freeSlot_2*)candidate;
                } while (!candidate);
                table->free = count - 1;
                BSCRC32_CRC_4Bytes(&tmpHash[0], head->key);
                homeBucket = (Struct_14029c0b0_homeBucket*)&((Struct_TES_interiorCell_el_2*)buckets)[((unsigned)tmpHash[0] & (unsigned)(table->capacity - 1))];
                if ((char*)head == (char*)homeBucket) {
                    freeSlot->next = head->next;
                    *(unsigned*)freeSlot = *key;
                    head->next = freeSlot;
                } else {
                    for (walk = (Struct_14029c0b0_walk*)homeBucket->freeSlot; (char*)walk != (char*)head; walk = (Struct_14029c0b0_walk*)walk->next)
                        homeBucket = (Struct_14029c0b0_homeBucket*)walk;
                    *(Bucket16*)freeSlot = *(Bucket16*)head;  // swapfixA: whole 16-byte bucket (key + next link), retail MOVUPS
                    homeBucket->freeSlot = (char*)freeSlot;
                    tail = (Struct_14029c0b0_freeSlot*)*(char**)&table->sentinel;
                    head->key = *key;
                    head->next = tail;
                }
                return 1;
            }
        }
    } else {
        head->next = table->sentinel;
        head->key = *key;
        --*(int*)&table->free;
    }
    return 1;
}
