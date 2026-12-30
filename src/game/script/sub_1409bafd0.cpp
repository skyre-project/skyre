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
    int available;                          // 08  src: GUESS (low)
    unsigned int unk0C;                 // 0C
    void* unk10;                        // 10
    unsigned char _pad_18[0x8];
    void* table;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1409bafd0_self) == 0x28, "Struct_1409bafd0_self layout");
}

extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0: CRC32Calculator::SizeOf64 (hashes key)
extern "C" void BSTScatterTable_Resize_bb620(void* self);  // 1409bb620: BSTScatterTable::Resize (grows bucket array)

namespace {
// SetEntry_1409bafd0: fills a node and links it to next
void SetEntry_1409bafd0(Struct_1409bafd0_node* slot, const unsigned long long& key, const unsigned int& value, Struct_1409bafd0_node* next) {
    slot->unk00 = key;
    slot->unk08 = value;
    slot->unk10 = next;
}

// GetNewEntry_1409bafd0: the free cursor at map+0xC walks down the table to a node with no next; null when none is free
Struct_1409bafd0_node* GetNewEntry_1409bafd0(Struct_1409bafd0_self* map, Struct_1409bafd0_node* table) {
    Struct_1409bafd0_node* result = 0;
    const int available = map->available;
    if (available != 0) {
        const unsigned int mask = map->unk04 - 1;
        do {
            map->unk0C = (map->unk0C - 1) & mask;
            Struct_1409bafd0_node* candidate = &table[map->unk0C];
            if (!candidate->unk10)
                result = candidate;
        } while (!result);
        map->available = available - 1;
    }
    return result;
}
}

// body: MUDCRAB (unmapped/support/Function_9bafd0.cpp)
extern "C" bool sub_1409bafd0(Struct_1409bafd0_self* mapBase /* src: GUESS (medium) */, const unsigned long long& key /* src: GUESS (medium) */, const unsigned int& value /* src: GUESS (medium) */, bool* /* unused */) {
    unsigned keyHash;
    BSCRC32_CRC_8Bytes(&keyHash, key);
    const unsigned hash = keyHash;
    for (;;) {
        Struct_1409bafd0_node* table = (Struct_1409bafd0_node*)mapBase->table;
        if (table) {
            Struct_1409bafd0_node* bucket = &table[hash & (unsigned)(mapBase->unk04 - 1)];
            if (!bucket->unk10) {
                SetEntry_1409bafd0(bucket, key, value, (Struct_1409bafd0_node*)mapBase->unk10);
                --mapBase->available;
                return true;
            }
            // home slot is occupied: search the chain for an existing key first
            Struct_1409bafd0_node* cursor = bucket;
            do {
                if (cursor->unk00 == key) {
                    cursor->unk08 = value;
                    return true;
                }
                cursor = cursor->unk10;
            } while (cursor != (Struct_1409bafd0_node*)mapBase->unk10);

            Struct_1409bafd0_node* freeSlot = GetNewEntry_1409bafd0(mapBase, table);
            if (freeSlot) {
                unsigned bucketHash;
                BSCRC32_CRC_8Bytes(&bucketHash, bucket->unk00);
                const unsigned int existingHash = bucketHash;
                Struct_1409bafd0_node* home = &table[existingHash & (unsigned)(mapBase->unk04 - 1)];
                if (bucket == home) {
                    // occupant belongs here: chain the new node in right after the home slot
                    SetEntry_1409bafd0(freeSlot, key, value, bucket->unk10);
                    bucket->unk10 = freeSlot;
                } else {
                    // occupant is foreign: move it to the free slot and take the home slot
                    Struct_1409bafd0_node* prev = home;
                    while (prev->unk10 != bucket)
                        prev = prev->unk10;
                    *freeSlot = *bucket;
                    prev->unk10 = freeSlot;
                    SetEntry_1409bafd0(bucket, key, value, (Struct_1409bafd0_node*)mapBase->unk10);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_bb620(mapBase);
    }
}
