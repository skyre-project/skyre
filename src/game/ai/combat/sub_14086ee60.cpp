// name: BSTScatterTable::insert_or_assign  // src: GUESS (confidence: medium) (BSFixedString-keyed scatter-table insert with hash chaining and grow; clone of sub_1401c5fb0, a diff)
// sub_14086ee60: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_14086ee60 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0; collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_14086f520) when no free slot is left. Always returns 1.
#include "types/_nested.h"

namespace {
// Struct_14086ee60_homeSlot: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_14086ee60_homeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedItem;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14086ee60_probe: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_14086ee60_probe {
    unsigned char _pad_0[0x8];
    unsigned long long mappedItem;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14086ee60_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14086ee60_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14086ee60_freeSlot: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14086ee60_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedItem;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14086ee60_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_14086ee60_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14086ee60_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_14086ee60_walk {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

// Opaque_14086ee60_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14086ee60_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTScatterTable_Resize_6f520(void*);  // 14086f520

extern "C" int sub_14086ee60(clib::BSTScatterTableBody* map /* src: GUESS (medium) (scatter table object) */, u64* key /* src: GUESS (medium) (BSFixedString key) */, u64* val /* src: GUESS (medium) (value to store) */, Opaque_14086ee60_unused* unused /* src: GUESS (low) (never read) */) {
    unsigned keyHash;  // src: GUESS (high) (hashed via sub_140ce25f0 from *key)
    BSCRC32_CRC_8Bytes(&keyHash, *key);
    unsigned bucketHash = keyHash;  // src: GUESS (low)
    u64* entries;  // src: GUESS (medium) (entry array at +0x20)
    for (;;) {
        entries = (u64*)map->entries;
        if (entries) break;
    grow:
        BSTScatterTable_Resize_6f520(map);
    }
    {
        unsigned bucketMask = map->capacity - 1;  // src: GUESS (high) (capacity - 1 as power-of-two mask)
        u64* homeSlot = entries + 3ull * (bucketHash & bucketMask);  // src: GUESS (high) (home bucket of the key)
        if (((Struct_14086ee60_homeSlot*)homeSlot)->next) {
            u64* probe = homeSlot;  // src: GUESS (medium) (walks the collision chain)
            do {
                if (*probe == *key) {
                    ((Struct_14086ee60_probe*)probe)->mappedItem = *val;
                    return 1;
                }
                probe = (u64*)((Struct_14086ee60_probe*)probe)->next;
            } while (probe != (u64*)map->sentinel);
            unsigned freeCount = map->free;  // src: GUESS (medium) (free slot count)
            u64* freeSlot = 0;  // src: GUESS (high) (free slot found by the cursor scan)
            if (!freeCount) goto grow;
            unsigned cursor = map->good;  // src: GUESS (high) (free-slot scan cursor)
            do {
                cursor = bucketMask & (cursor - 1);
                map->good = cursor;
                u64* candidate = entries + 3ull * cursor;  // src: GUESS (medium)
                if (((Struct_14086ee60_candidate*)candidate)->next) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            map->free = freeCount - 1;
            unsigned occupantHash;  // src: GUESS (medium) (hash of the entry occupying the home slot)
            BSCRC32_CRC_8Bytes(&occupantHash, *homeSlot);
            u64* occupantHome = entries + 3ull * (occupantHash & (map->capacity - 1));  // src: GUESS (medium)
            if (homeSlot == occupantHome) {
                u64 nextLink = ((Struct_14086ee60_homeSlot*)homeSlot)->next;  // src: GUESS (medium) (chain link to keep)
                BSFixedString_ctor_b1040(freeSlot, key);
                ((Struct_14086ee60_freeSlot*)freeSlot)->mappedItem = *val;
                ((Struct_14086ee60_freeSlot*)freeSlot)->next = nextLink;
                ((Struct_14086ee60_homeSlot*)homeSlot)->next = (u64)freeSlot;
            } else {
                u64* prev = occupantHome;  // src: GUESS (medium) (predecessor of homeSlot in its chain)
                for (u64* walk = (u64*)((Struct_14086ee60_prev*)prev)->next; walk != homeSlot; walk = (u64*)((Struct_14086ee60_walk*)walk)->next) prev = walk;  // src: GUESS (medium)
                freeSlot[0] = homeSlot[0];
                ((Struct_14086ee60_freeSlot*)freeSlot)->mappedItem = ((Struct_14086ee60_homeSlot*)homeSlot)->mappedItem;
                ((Struct_14086ee60_freeSlot*)freeSlot)->next = ((Struct_14086ee60_homeSlot*)homeSlot)->next;
                ((Struct_14086ee60_prev*)prev)->next = (u64)freeSlot;
                u64 chainEnd = (u64)map->sentinel;  // src: GUESS (medium) (sentinel pointer)
                BSFixedString_ctor_b1040(homeSlot, key);
                ((Struct_14086ee60_homeSlot*)homeSlot)->mappedItem = *val;
                ((Struct_14086ee60_homeSlot*)homeSlot)->next = chainEnd;
            }
        } else {
            u64 chainEnd = (u64)map->sentinel;  // src: GUESS (medium) (sentinel pointer)
            BSFixedString_ctor_b1040(homeSlot, key);
            ((Struct_14086ee60_homeSlot*)homeSlot)->mappedItem = *val;
            ((Struct_14086ee60_homeSlot*)homeSlot)->next = chainEnd;
            --map->free;
        }
        return 1;
    }
}
