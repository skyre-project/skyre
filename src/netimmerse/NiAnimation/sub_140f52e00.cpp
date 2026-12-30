// name: BSTScatterTable_BSFixedString_insert_or_assign  // src: GUESS (confidence: medium) (Clone of sub_1401c5fb0 with the same probe-chain and free-slot logic; hash via CRC32 SizeOf64; alway)
// sub_140f52e00: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f52e00 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0 (CRC32Calculator::SizeOf64); collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_140f539a0) when no free slot is left. Always returns 1.
#include "types/_nested.h"

namespace {
// Struct_140f52e00_home: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140f52e00_home {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140f52e00_probe: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140f52e00_probe {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140f52e00_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140f52e00_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140f52e00_freeSlot: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140f52e00_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long nextInChain;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140f52e00_prevEntry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140f52e00_prevEntry {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140f52e00_scan: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140f52e00_scan {
    unsigned char _pad_0[0x10];
    unsigned long long nextInChain;  // 10  src: GUESS (medium)
};
}

// Opaque_140f52e00_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f52e00_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTScatterTable_Resize_539a0(void*);  // 140f539a0

extern "C" char sub_140f52e00(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */, Opaque_140f52e00_unused* unused /* src: GUESS (low) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned homeHash = hash;  // src: GUESS (medium)
    u64* entries;  // src: GUESS (high)
    for (;;) {
        entries = (u64*)table->entries;
        if (entries) break;
    grow:
        BSTScatterTable_Resize_539a0(table);
    }
    {
        unsigned mask = table->capacity - 1;  // src: GUESS (high)
        u64* home = entries + 3ull * (homeHash & mask);  // src: GUESS (medium)
        if (((Struct_140f52e00_home*)home)->nextInChain) {
            u64* probe = home;  // src: GUESS (medium)
            do {
                if (*probe == *key) {
                    ((Struct_140f52e00_probe*)probe)->mappedValue = *val;
                    return 1;
                }
                probe = (u64*)((Struct_140f52e00_probe*)probe)->nextInChain;
            } while (probe != (u64*)table->sentinel);
            unsigned freeCount = table->free;  // src: GUESS (high)
            u64* freeSlot = 0;  // src: GUESS (high)
            if (!freeCount) goto grow;
            unsigned cursor = table->good;  // src: GUESS (medium)
            do {
                cursor = mask & (cursor - 1);
                table->good = cursor;
                u64* candidate = entries + 3ull * cursor;  // src: GUESS (medium)
                if (((Struct_140f52e00_candidate*)candidate)->nextInChain) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            table->free = freeCount - 1;
            unsigned occHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&occHash, *home);
            u64* homeOfOcc = entries + 3ull * (occHash & (table->capacity - 1));  // src: GUESS (medium)
            if (home == homeOfOcc) {
                u64 next = ((Struct_140f52e00_home*)home)->nextInChain;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(freeSlot, key);
                ((Struct_140f52e00_freeSlot*)freeSlot)->mappedValue = *val;
                ((Struct_140f52e00_freeSlot*)freeSlot)->nextInChain = next;
                ((Struct_140f52e00_home*)home)->nextInChain = (u64)freeSlot;
            } else {
                u64* prevEntry = homeOfOcc;  // src: GUESS (medium)
                for (u64* scan = (u64*)((Struct_140f52e00_prevEntry*)prevEntry)->nextInChain; scan != home; scan = (u64*)((Struct_140f52e00_scan*)scan)->nextInChain) prevEntry = scan;  // src: GUESS (medium)
                freeSlot[0] = home[0];
                ((Struct_140f52e00_freeSlot*)freeSlot)->mappedValue = ((Struct_140f52e00_home*)home)->mappedValue;
                ((Struct_140f52e00_freeSlot*)freeSlot)->nextInChain = ((Struct_140f52e00_home*)home)->nextInChain;
                ((Struct_140f52e00_prevEntry*)prevEntry)->nextInChain = (u64)freeSlot;
                u64 sentinel = (u64)table->sentinel;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(home, key);
                ((Struct_140f52e00_home*)home)->mappedValue = *val;
                ((Struct_140f52e00_home*)home)->nextInChain = sentinel;
            }
        } else {
            u64 sentinel = (u64)table->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(home, key);
            ((Struct_140f52e00_home*)home)->mappedValue = *val;
            ((Struct_140f52e00_home*)home)->nextInChain = sentinel;
            --table->free;
        }
        return 1;
    }
}
