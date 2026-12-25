// name: BSTScatterTable<BSFixedString, u64>::InsertOrAssign  // src: GUESS (confidence: medium) (EditorID map, insert-or-assign shape)
// sub_140f00670: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140f00670 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0; collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_140f00dd0) when no free slot is left. Always returns 1.
#include "types/_nested.h"

// Opaque_140f00670_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140f00670_unused;
typedef unsigned long long u64;
extern "C" void BSCRC32_CRC_8Bytes(unsigned*, u64);  // 140ce25f0
extern "C" void BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTScatterTable_Grow_00dd0(void*);  // 140f00dd0

extern "C" char sub_140f00670(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */, Opaque_140f00670_unused* unused /* src: GUESS (low) */) {
    unsigned hash;  // src: GUESS (high)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashValue = hash;  // src: GUESS (high)
    u64* entries;  // src: GUESS (medium)
    for (;;) {
        entries = (u64*)table->entries;
        if (entries) break;
    grow:
        BSTScatterTable_Grow_00dd0(table);
    }
    {
        unsigned mask = table->capacity - 1;  // src: GUESS (high)
        u64* home = entries + 3ull * (hashValue & mask);  // src: GUESS (medium)
        if (home[2]) {
            u64* node = home;  // src: GUESS (medium)
            do {
                if (*node == *key) {
                    node[1] = *val;
                    return 1;
                }
                node = (u64*)node[2];
            } while (node != (u64*)table->sentinel);
            unsigned freeCount = table->free;  // src: GUESS (high)
            u64* freeSlot = 0;  // src: GUESS (medium)
            if (!freeCount) goto grow;
            unsigned cur = table->good;  // src: GUESS (medium)
            do {
                cur = mask & (cur - 1);
                table->good = cur;
                u64* candidate = entries + 3ull * cur;  // src: GUESS (medium)
                if (candidate[2]) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            table->free = freeCount - 1;
            unsigned occupantHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&occupantHash, *home);
            u64* homeOfOcc = entries + 3ull * (occupantHash & (table->capacity - 1));  // src: GUESS (medium)
            if (home == homeOfOcc) {
                u64 next = home[2];  // src: GUESS (high)
                BSFixedString_ctor_b1040(freeSlot, key);
                freeSlot[1] = *val;
                freeSlot[2] = next;
                home[2] = (u64)freeSlot;
            } else {
                u64* prev = homeOfOcc;  // src: GUESS (medium)
                for (u64* it = (u64*)prev[2]; it != home; it = (u64*)it[2]) prev = it;
                freeSlot[0] = home[0];
                freeSlot[1] = home[1];
                freeSlot[2] = home[2];
                prev[2] = (u64)freeSlot;
                u64 sentinel = (u64)table->sentinel;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(home, key);
                home[1] = *val;
                home[2] = sentinel;
            }
        } else {
            u64 sentinel = (u64)table->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(home, key);
            home[1] = *val;
            home[2] = sentinel;
            --table->free;
        }
        return 1;
    }
}
