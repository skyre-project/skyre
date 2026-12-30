// name: BSTScatterTable::Remove  // src: GUESS (confidence: medium) (hashes 4-byte key, unlinks chained node, copies value to out, returns found flag)
// sub_14027b300: cloned from sub_1404c8110 (same instruction shape; address references re-pointed by shapeclone.py)
// Hash-table find-and-remove keyed by *a2; copies value to *a3, returns found flag.
#include "types/_nested.h"
#include <string.h>
#include "skd_ints.h"

namespace {
// Struct_14027b300_next: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027b300_next {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027b300_next) == 0x18, "Struct_14027b300_next layout");
}

namespace {
// Struct_14027b300_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027b300_node {
    unsigned int key;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned long long unk08;           // 08
    char* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027b300_node) == 0x18, "Struct_14027b300_node layout");
}

namespace {
// Struct_14027b300_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14027b300_prev {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14027b300_prev) == 0x18, "Struct_14027b300_prev layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

// body: MUDCRAB (unmapped/support/Function_27b300.cpp)
extern "C" bool sub_14027b300(clib::BSTScatterTable* table /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, u64* outValue /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    // hash of the key (sub_140ce2570 is CRC32Calculator::Hash32)
    BSCRC32_CRC_4Bytes(&hash, *key);
    char* buckets = (char*)table->entries;  // src: GUESS (medium)
    bool found = false;  // src: GUESS (high)
    if (buckets) {
        unsigned long long bucketIndex = hash & (unsigned)(table->capacity - 1);  // src: GUESS (medium)
        Struct_14027b300_node* node = (Struct_14027b300_node*)(buckets + 0x18 * bucketIndex);  // src: GUESS (medium)
        if (node->next != nullptr) {
            Struct_14027b300_prev* prev = 0;  // src: GUESS (medium)
            // the key is read once, after the hash call; the loop compares against this copy
            unsigned int searchKey = *key;
            do {
                if (node->key == searchKey) {
                    *outValue = node->unk08;
                    found = true;
                    Struct_14027b300_next* next = (Struct_14027b300_next*)node->next;  // src: GUESS (medium)
                    char* end = (char*)table->sentinel;  // src: GUESS (medium)
                    if ((char*)next == end) {
                        if (prev)
                            prev->next = end;
                        node->next = 0;
                    } else {
                        node->next = 0;
                        // memcpy_s copies the link into the slot; a missing link zeroes the slot and raises EINVAL (0x16)
                        memcpy_s(node, sizeof(*node), next, sizeof(*next));
                        next->next = 0;
                    }
                    ++table->free;
                } else {
                    prev = (Struct_14027b300_prev*)node;
                    node = (Struct_14027b300_node*)node->next;
                }
            } while (!found && (char*)node != (char*)table->sentinel);
        }
    }
    return found;
}
