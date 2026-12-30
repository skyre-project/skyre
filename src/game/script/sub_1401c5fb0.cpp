// name: BSTScatterTable<BSFixedString, 8-byte value>::insert_or_assign  // src: GUESS (confidence: medium) (EditorID map insert, hash chaining)
// sub_1401c5fb0 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0 (CRC32Calculator::SizeOf64); collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_1401c8d20) when no free slot is left. Always returns 1.
#include "types/_nested.h"

namespace {
// Struct_1401c5fb0_home: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1401c5fb0_home {
    unsigned char _pad_0[0x8];
    unsigned long long item;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401c5fb0_e: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401c5fb0_e {
    unsigned char _pad_0[0x8];
    unsigned long long item;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401c5fb0_cand: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401c5fb0_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401c5fb0_freeSlot: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1401c5fb0_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long item;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401c5fb0_prev: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401c5fb0_prev {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401c5fb0_scan: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401c5fb0_scan {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

// Opaque_1401c5fb0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401c5fb0_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void* BSTScatterTable_Grow_c8d20(void*);  // 1401c8d20

extern "C" char sub_1401c5fb0(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */, Opaque_1401c5fb0_unused* unused /* src: GUESS (high) */) {
    unsigned hashOut;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hashOut, *key);
    unsigned hash = hashOut;  // src: GUESS (high)
    u64* entries;  // src: GUESS (high)
    for (;;) {
        entries = (u64*)table->entries;
        if (entries) break;
    grow:
        BSTScatterTable_Grow_c8d20(table);
    }
    {
        unsigned mask = table->capacity - 1;  // src: GUESS (high)
        u64* home = entries + 3ull * (hash & mask);  // src: GUESS (high)
        if (((Struct_1401c5fb0_home*)home)->next) {
            u64* e = home;  // src: GUESS (medium)
            do {
                if (*e == *key) {
                    ((Struct_1401c5fb0_e*)e)->item = *value;
                    return 1;
                }
                e = (u64*)((Struct_1401c5fb0_e*)e)->next;
            } while (e != (u64*)table->sentinel);
            unsigned freeCount = table->free;  // src: GUESS (high)
            u64* freeSlot = 0;  // src: GUESS (high)
            if (!freeCount) goto grow;
            unsigned cur = table->good;  // src: GUESS (medium)
            do {
                cur = mask & (cur - 1);
                table->good = cur;
                u64* cand = entries + 3ull * cur;  // src: GUESS (medium)
                if (((Struct_1401c5fb0_cand*)cand)->next) cand = freeSlot;
                freeSlot = cand;
            } while (!freeSlot);
            table->free = freeCount - 1;
            unsigned homeHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&homeHash, *home);
            u64* homeOfOccupant = entries + 3ull * (homeHash & (table->capacity - 1));  // src: GUESS (medium)
            if (home == homeOfOccupant) {
                u64 next = ((Struct_1401c5fb0_home*)home)->next;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(freeSlot, key);
                ((Struct_1401c5fb0_freeSlot*)freeSlot)->item = *value;
                ((Struct_1401c5fb0_freeSlot*)freeSlot)->next = next;
                ((Struct_1401c5fb0_home*)home)->next = (u64)freeSlot;
            } else {
                u64* prev = homeOfOccupant;  // src: GUESS (medium)
                for (u64* scan = (u64*)((Struct_1401c5fb0_prev*)prev)->next; scan != home; scan = (u64*)((Struct_1401c5fb0_scan*)scan)->next) prev = scan;  // src: GUESS (medium)
                freeSlot[0] = home[0];
                ((Struct_1401c5fb0_freeSlot*)freeSlot)->item = ((Struct_1401c5fb0_home*)home)->item;
                ((Struct_1401c5fb0_freeSlot*)freeSlot)->next = ((Struct_1401c5fb0_home*)home)->next;
                ((Struct_1401c5fb0_prev*)prev)->next = (u64)freeSlot;
                u64 sentinel = (u64)table->sentinel;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(home, key);
                ((Struct_1401c5fb0_home*)home)->item = *value;
                ((Struct_1401c5fb0_home*)home)->next = sentinel;
            }
        } else {
            u64 sentinel = (u64)table->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(home, key);
            ((Struct_1401c5fb0_home*)home)->item = *value;
            ((Struct_1401c5fb0_home*)home)->next = sentinel;
            --table->free;
        }
        return 1;
    }
}
