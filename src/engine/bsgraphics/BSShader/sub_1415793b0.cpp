// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained scatter table with free cursor and growth; replaces existing key or inserts a new node)
// sub_1415793b0: insert-or-replace in a chained scatter hash table (16-byte {key*,next} nodes, free cursor at +0xC); grows via sub_141563880 when no free slot is left. Returns 1.
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_1415793b0_value: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_1415793b0_value {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1415793b0_prevNode: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415793b0_prevNode {
    unsigned char _pad_0[0x8];
    long long freeNode;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1415793b0_prevNode) == 0x10, "Struct_1415793b0_prevNode layout");
}

namespace {
// Struct_1415793b0_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415793b0_walk {
    unsigned char _pad_0[0x8];
    long long next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415793b0_walk) == 0x10, "Struct_1415793b0_walk layout");
}

namespace {
// Struct_1415793b0_bucketHead: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415793b0_bucketHead {
    void* entry;                        // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415793b0_bucketHead) == 0x10, "Struct_1415793b0_bucketHead layout");
}

namespace {
// Struct_1415793b0_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1415793b0_node {
    unsigned long long entry;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1415793b0_node) == 0x10, "Struct_1415793b0_node layout");
}

extern "C" void BSScatterTable_Resize_63880(void* table /* src: GUESS (medium) */);  // 141563880

extern "C" char sub_1415793b0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, int* keyPtr /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    int key = *keyPtr;  // src: GUESS (high)
    long long buckets;  // src: GUESS (medium) node array base at +0x20
    int mask;  // src: GUESS (medium) bucket count - 1
    Struct_1415793b0_bucketHead* bucketHead;  // src: GUESS (medium)
    Struct_1415793b0_node* node;  // src: GUESS (medium)
    int count;  // src: GUESS (medium) live entries at +0x8
    unsigned long long* freeNode;  // src: GUESS (low)
    int cursor;  // src: GUESS (medium) free cursor at +0xC
    unsigned long long* candidate;  // src: GUESS (low)
    Struct_1415793b0_prevNode* prevNode;  // src: GUESS (low)
    long long oldNext;  // src: GUESS (low)
    Struct_1415793b0_walk* walk;  // src: GUESS (low)
    long long headSentinel;  // src: GUESS (low) table end pointer at +0x10
    long long emptySentinel;  // src: GUESS (low) table end pointer at +0x10
    while (1) {
        buckets = (long long)table->entries;
        if (buckets) break;
    LABEL_13:
        BSScatterTable_Resize_63880(table);
    }
    mask = table->capacity - 1;
    bucketHead = (Struct_1415793b0_bucketHead*)&((Struct_TES_interiorCell_el_2*)buckets)[(key & (unsigned int)mask)];
    if (bucketHead->next) {
        node = (Struct_1415793b0_node*)&((Struct_TES_interiorCell_el_2*)buckets)[(key & (unsigned int)(table->capacity - 1))];
        do {
            if (*(int*)node->entry == *keyPtr) {
                node->entry = *value;
                return 1;
            }
            node = (Struct_1415793b0_node*)node->next;
        } while ((unsigned long long*)node != (unsigned long long*)table->sentinel);
        count = table->free;
        freeNode = 0;
        if (!count) goto LABEL_13;
        cursor = table->good;
        do {
            candidate = (unsigned long long*)&((Struct_TES_interiorCell_el_2*)buckets)[(mask & (unsigned int)(cursor - 1))];
            cursor = mask & (cursor - 1);
            table->good = cursor;
            if (((Struct_1415793b0_value*)candidate)->next) candidate = freeNode;
            freeNode = candidate;
        } while (!candidate);
        table->free = count - 1;
        prevNode = (Struct_1415793b0_prevNode*)&((Struct_TES_interiorCell_el_2*)buckets)[((unsigned int)mask & *(unsigned int*)bucketHead->entry)];
        if ((long long)bucketHead == (long long)prevNode) {
            oldNext = bucketHead->next;
            *freeNode = *value;
            ((Struct_1415793b0_value*)freeNode)->next = oldNext;
            bucketHead->next = (long long)freeNode;
        } else {
            for (walk = (Struct_1415793b0_walk*)prevNode->freeNode; (long long)walk != (long long)bucketHead; walk = (Struct_1415793b0_walk*)walk->next) prevNode = (Struct_1415793b0_prevNode*)walk;
            freeNode[0] = (unsigned long long)bucketHead->entry;
            ((Struct_1415793b0_value*)freeNode)->next = bucketHead->next;
            prevNode->freeNode = (long long)freeNode;
            headSentinel = (long long)table->sentinel;
            *(unsigned long long*)&bucketHead->entry = *value;
            bucketHead->next = headSentinel;
        }
    } else {
        emptySentinel = (long long)table->sentinel;
        *(unsigned long long*)&bucketHead->entry = *value;
        bucketHead->next = emptySentinel;
        --*(int*)&table->free;
    }
    return 1;
}
