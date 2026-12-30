// name: BSTScatterTable<BSFixedString, u64>::InsertOrAssign  // src: GUESS (confidence: high) (EditorID map insert-or-assign, see header comment)
// sub_1403ba5f0: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1403ba5f0 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0; collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_1403bb210) when no free slot is left. Always returns 1.
#include "types/_nested.h"

namespace {
// Struct_1403ba5f0_home: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1403ba5f0_home {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403ba5f0_entry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1403ba5f0_entry {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403ba5f0_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1403ba5f0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403ba5f0_freeSlot: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1403ba5f0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403ba5f0_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1403ba5f0_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1403ba5f0_it: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1403ba5f0_it {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

// Opaque_1403ba5f0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403ba5f0_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void* BSTScatterTable_Resize_bb210(void*);  // 1403bb210

extern "C" char sub_1403ba5f0(clib::BSTScatterTableBody* map /* src: GUESS (high) (hash map instance) */, u64* key /* src: GUESS (high) (key being inserted) */, u64* val /* src: GUESS (high) (value being stored) */, Opaque_1403ba5f0_unused* unused /* src: GUESS (high) (unused argument) */) {
    unsigned hash;  // src: GUESS (medium) (hash output of the key)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned keyHash = hash;  // src: GUESS (medium) (hash of the key, reused for home bucket)
    u64* entries;  // src: GUESS (medium) (entry array at map+0x20)
    for (;;) {
        entries = (u64*)map->entries;
        if (entries) break;
    grow:
        BSTScatterTable_Resize_bb210(map);
    }
    {
        unsigned mask = map->capacity - 1;  // src: GUESS (medium) (capacity - 1 bucket mask)
        u64* home = entries + 3ull * (keyHash & mask);  // src: GUESS (high) (home bucket of the key)
        if (((Struct_1403ba5f0_home*)home)->next) {
            u64* entry = home;  // src: GUESS (medium) (chain walker from the home bucket)
            do {
                if (*entry == *key) {
                    ((Struct_1403ba5f0_entry*)entry)->mappedValue = *val;
                    return 1;
                }
                entry = (u64*)((Struct_1403ba5f0_entry*)entry)->next;
            } while (entry != (u64*)map->sentinel);
            unsigned freeCount = map->free;  // src: GUESS (medium) (free entry count)
            u64* freeSlot = 0;  // src: GUESS (medium) (next free entry slot)
            if (!freeCount) goto grow;
            unsigned cursor = map->good;  // src: GUESS (medium) (free-slot scan cursor)
            do {
                cursor = mask & (cursor - 1);
                map->good = cursor;
                u64* candidate = entries + 3ull * cursor;  // src: GUESS (medium) (scanned free-slot candidate)
                if (((Struct_1403ba5f0_candidate*)candidate)->next) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            map->free = freeCount - 1;
            unsigned occupantHash;  // src: GUESS (medium) (hash of the entry sitting in the home bucket)
            BSCRC32_CRC_8Bytes(&occupantHash, *home);
            u64* occupantHome = entries + 3ull * (occupantHash & (map->capacity - 1));  // src: GUESS (medium) (home bucket of the occupant)
            if (home == occupantHome) {
                // occupant belongs here: chain the new entry in right after home
                u64 next = ((Struct_1403ba5f0_home*)home)->next;  // src: GUESS (medium) (old chain successor)
                BSFixedString_ctor_b1040(freeSlot, key);
                ((Struct_1403ba5f0_freeSlot*)freeSlot)->mappedValue = *val;
                ((Struct_1403ba5f0_freeSlot*)freeSlot)->next = next;
                ((Struct_1403ba5f0_home*)home)->next = (u64)freeSlot;
            } else {
                // occupant is foreign: move it to the free slot and take over the home bucket
                u64* prev = occupantHome;  // src: GUESS (medium) (predecessor of home in the occupant's chain)
                for (u64* it = (u64*)((Struct_1403ba5f0_prev*)prev)->next; it != home; it = (u64*)((Struct_1403ba5f0_it*)it)->next) prev = it;  // src: GUESS (medium) (chain iterator)
                freeSlot[0] = home[0];
                ((Struct_1403ba5f0_freeSlot*)freeSlot)->mappedValue = ((Struct_1403ba5f0_home*)home)->mappedValue;
                ((Struct_1403ba5f0_freeSlot*)freeSlot)->next = ((Struct_1403ba5f0_home*)home)->next;
                ((Struct_1403ba5f0_prev*)prev)->next = (u64)freeSlot;
                u64 sentinel = (u64)map->sentinel;  // src: GUESS (high) (end-of-chain sentinel)
                BSFixedString_ctor_b1040(home, key);
                ((Struct_1403ba5f0_home*)home)->mappedValue = *val;
                ((Struct_1403ba5f0_home*)home)->next = sentinel;
            }
        } else {
            // home bucket is free: write the new entry directly
            u64 sentinel = (u64)map->sentinel;  // src: GUESS (high) (end-of-chain sentinel)
            BSFixedString_ctor_b1040(home, key);
            ((Struct_1403ba5f0_home*)home)->mappedValue = *val;
            ((Struct_1403ba5f0_home*)home)->next = sentinel;
            --map->free;
        }
        return 1;
    }
}
