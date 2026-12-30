// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Clone of insert_or_assign with same shape; hashes key, updates existing entry or fills free slot, gr)
// sub_1405408b0: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1405408b0 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0; collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_140542500) when no free slot is left. Always returns 1.
#include "types/_nested.h"

namespace {
// Struct_1405408b0_homeSlot: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1405408b0_homeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mapped;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1405408b0_probe: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1405408b0_probe {
    unsigned char _pad_0[0x8];
    unsigned long long mapped;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1405408b0_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1405408b0_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1405408b0_freeSlot: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1405408b0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mapped;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1405408b0_prevSlot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1405408b0_prevSlot {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1405408b0_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1405408b0_walk {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

// Opaque_1405408b0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405408b0_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTScatterTable_Resize_42500(void*);  // 140542500

extern "C" char sub_1405408b0(clib::BSTScatterTableBody* map /* src: GUESS (high) */, u64* key /* src: GUESS (high) */, u64* val /* src: GUESS (high) */, Opaque_1405408b0_unused* unused /* src: GUESS (high) (not read by the body) */) {
    unsigned hashOut;  // src: GUESS (medium) (CRC32 output of the key)
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    unsigned keyHash = hashOut;  // src: GUESS (medium) (hash of the key)
    u64* entries;  // src: GUESS (high) (entry array at map+0x20)
    for (;;) {
        entries = (u64*)map->entries;
        if (entries) break;
    grow:
        BSTScatterTable_Resize_42500(map);
    }
    {
        unsigned bucketMask = map->capacity - 1;  // src: GUESS (high) (capacity - 1)
        u64* homeSlot = entries + 3ull * (keyHash & bucketMask);  // src: GUESS (high) (hash's home bucket)
        if (((Struct_1405408b0_homeSlot*)homeSlot)->next) {
            u64* probe = homeSlot;  // src: GUESS (medium) (walks the collision chain)
            do {
                if (*probe == *key) {
                    ((Struct_1405408b0_probe*)probe)->mapped = *val;
                    return 1;
                }
                probe = (u64*)((Struct_1405408b0_probe*)probe)->next;
            } while (probe != (u64*)map->sentinel);
            unsigned freeCount = map->free;  // src: GUESS (high) (free count field)
            u64* freeSlot = 0;  // src: GUESS (high) (free slot found by the cursor scan)
            if (!freeCount) goto grow;
            unsigned freeCursor = map->good;  // src: GUESS (high) (free-slot cursor field)
            do {
                freeCursor = bucketMask & (freeCursor - 1);
                map->good = freeCursor;
                u64* candidate = entries + 3ull * freeCursor;  // src: GUESS (medium) (candidate free slot)
                if (((Struct_1405408b0_candidate*)candidate)->next) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            map->free = freeCount - 1;
            unsigned occHash;  // src: GUESS (medium) (hash of the occupant key)
            BSCRC32_CRC_8Bytes(&occHash, *homeSlot);
            u64* occupantHome = entries + 3ull * (occHash & (map->capacity - 1));  // src: GUESS (medium) (occupant's home bucket)
            if (homeSlot == occupantHome) {
                u64 nextSlot = ((Struct_1405408b0_homeSlot*)homeSlot)->next;  // src: GUESS (medium) (chain link to keep)
                BSFixedString_ctor_b1040(freeSlot, key);
                ((Struct_1405408b0_freeSlot*)freeSlot)->mapped = *val;
                ((Struct_1405408b0_freeSlot*)freeSlot)->next = nextSlot;
                ((Struct_1405408b0_homeSlot*)homeSlot)->next = (u64)freeSlot;
            } else {
                u64* prevSlot = occupantHome;  // src: GUESS (medium) (predecessor of homeSlot in its chain)
                for (u64* walk = (u64*)((Struct_1405408b0_prevSlot*)prevSlot)->next; walk != homeSlot; walk = (u64*)((Struct_1405408b0_walk*)walk)->next) prevSlot = walk;  // src: GUESS (medium) (chain walker)
                freeSlot[0] = homeSlot[0];
                ((Struct_1405408b0_freeSlot*)freeSlot)->mapped = ((Struct_1405408b0_homeSlot*)homeSlot)->mapped;
                ((Struct_1405408b0_freeSlot*)freeSlot)->next = ((Struct_1405408b0_homeSlot*)homeSlot)->next;
                ((Struct_1405408b0_prevSlot*)prevSlot)->next = (u64)freeSlot;
                u64 sentinel = (u64)map->sentinel;  // src: GUESS (high) (end-of-chain pointer)
                BSFixedString_ctor_b1040(homeSlot, key);
                ((Struct_1405408b0_homeSlot*)homeSlot)->mapped = *val;
                ((Struct_1405408b0_homeSlot*)homeSlot)->next = sentinel;
            }
        } else {
            u64 sentinel = (u64)map->sentinel;  // src: GUESS (high) (end-of-chain pointer)
            BSFixedString_ctor_b1040(homeSlot, key);
            ((Struct_1405408b0_homeSlot*)homeSlot)->mapped = *val;
            ((Struct_1405408b0_homeSlot*)homeSlot)->next = sentinel;
            --map->free;
        }
        return 1;
    }
}
