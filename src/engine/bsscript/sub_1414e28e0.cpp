// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (clone of sub_1401c5fb0 named insert_or_assign; hashes key, chains entries, assigns existing or inser)
// sub_1414e28e0: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1414e28e0 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0; collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_1414e48f0) when no free slot is left. Always returns 1.
#include "types/_nested.h"

namespace {
// Struct_1414e28e0_home: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1414e28e0_home {
    unsigned char _pad_0[0x8];
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414e28e0_node: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414e28e0_node {
    unsigned char _pad_0[0x8];
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414e28e0_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414e28e0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414e28e0_freeSlot: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1414e28e0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedEntry;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414e28e0_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1414e28e0_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1414e28e0_walker: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1414e28e0_walker {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

// Opaque_1414e28e0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414e28e0_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0: CRC32Calculator::SizeOf64
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTScatterTable_Grow_e48f0(void*);  // 1414e48f0

extern "C" char sub_1414e28e0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* editorIdKey /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */, Opaque_1414e28e0_unused* unused /* src: GUESS (low) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *editorIdKey);
    unsigned bucketHash = hash;  // src: GUESS (medium)
    u64* entries;  // src: GUESS (medium)
    for (;;) {
        entries = (u64*)table->entries;
        if (entries) break;
    grow:
        BSTScatterTable_Grow_e48f0(table);  // grow the table when no free slot is left
    }
    {
        unsigned mask = table->capacity - 1;  // src: GUESS (medium)
        u64* home = entries + 3ull * (bucketHash & mask);  // src: GUESS (medium)
        if (((Struct_1414e28e0_home*)home)->next) {
            u64* node = home;  // src: GUESS (medium)
            do {
                if (*node == *editorIdKey) {
                    ((Struct_1414e28e0_node*)node)->mappedEntry = *value;  // key already present: assign
                    return 1;
                }
                node = (u64*)((Struct_1414e28e0_node*)node)->next;
            } while (node != (u64*)table->sentinel);
            unsigned freeCount = table->free;  // src: GUESS (medium)
            u64* freeSlot = 0;  // src: GUESS (medium)
            if (!freeCount) goto grow;
            unsigned cursor = table->good;  // src: GUESS (medium)
            do {
                cursor = mask & (cursor - 1);
                table->good = cursor;
                u64* candidate = entries + 3ull * cursor;  // src: GUESS (medium)
                if (((Struct_1414e28e0_candidate*)candidate)->next) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            table->free = freeCount - 1;
            unsigned occupantHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&occupantHash, *home);
            u64* occupantHome = entries + 3ull * (occupantHash & (table->capacity - 1));  // src: GUESS (medium)
            if (home == occupantHome) {
                // the bucket's own entry belongs here: chain the new entry behind it
                u64 next = ((Struct_1414e28e0_home*)home)->next;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(freeSlot, editorIdKey);
                ((Struct_1414e28e0_freeSlot*)freeSlot)->mappedEntry = *value;
                ((Struct_1414e28e0_freeSlot*)freeSlot)->next = next;
                ((Struct_1414e28e0_home*)home)->next = (u64)freeSlot;
            } else {
                // the occupant is foreign to this bucket: move it out and take the home slot
                u64* prev = occupantHome;  // src: GUESS (medium)
                for (u64* walker = (u64*)((Struct_1414e28e0_prev*)prev)->next; walker != home; walker = (u64*)((Struct_1414e28e0_walker*)walker)->next) prev = walker;  // src: GUESS (medium)
                freeSlot[0] = home[0];
                ((Struct_1414e28e0_freeSlot*)freeSlot)->mappedEntry = ((Struct_1414e28e0_home*)home)->mappedEntry;
                ((Struct_1414e28e0_freeSlot*)freeSlot)->next = ((Struct_1414e28e0_home*)home)->next;
                ((Struct_1414e28e0_prev*)prev)->next = (u64)freeSlot;
                u64 sentinel = (u64)table->sentinel;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(home, editorIdKey);
                ((Struct_1414e28e0_home*)home)->mappedEntry = *value;
                ((Struct_1414e28e0_home*)home)->next = sentinel;
            }
        } else {
            // home bucket is free: claim it
            u64 sentinel = (u64)table->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(home, editorIdKey);
            ((Struct_1414e28e0_home*)home)->mappedEntry = *value;
            ((Struct_1414e28e0_home*)home)->next = sentinel;
            --table->free;
        }
        return 1;
    }
}
