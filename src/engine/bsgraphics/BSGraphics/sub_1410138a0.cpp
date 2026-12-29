// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (hashes key, walks collision chain to update existing entry, else takes free slot or grows; clone of )
// sub_1410138a0: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1410138a0 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0; collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_141014c00) when no free slot is left. Always returns 1.
#include "types/_nested.h"

// Opaque_1410138a0_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1410138a0_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSScatterTable_Grow_14c00(void*);  // 141014c00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" int sub_1410138a0(clib::BSTScatterTableBody* map /* src: GUESS (high) */, u64* key /* src: GUESS (high) */, u64* val /* src: GUESS (high) */, Opaque_1410138a0_unused* unused /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hv = hash;  // src: GUESS (medium)
    u64* entries;  // src: GUESS (high)
    for (;;) {
        entries = (u64*)map->entries;
        if (entries) break;
    grow:
        BSScatterTable_Grow_14c00(map);
    }
    {
        unsigned mask = map->capacity - 1;  // src: GUESS (high) capacity - 1 bucket mask
        u64* home = entries + 3ull * (hv & mask);  // src: GUESS (high) home bucket of the key
        if (home[2]) {
            u64* e = home;  // src: GUESS (medium) chain walker
            do {
                if (*e == *key) {
                    e[1] = *val;
                    return 1;
                }
                e = (u64*)e[2];
            } while (e != (u64*)map->sentinel);
            unsigned freeCount = map->free;  // src: GUESS (high) free count
            u64* freeSlot = 0;  // src: GUESS (high) free slot found by the cursor scan
            if (!freeCount) goto grow;
            unsigned cur = map->good;  // src: GUESS (high) free-slot cursor
            do {
                cur = mask & (cur - 1);
                map->good = cur;
                u64* cand = entries + 3ull * cur;  // src: GUESS (medium) candidate slot
                if (cand[2]) cand = freeSlot;
                freeSlot = cand;
            } while (!freeSlot);
            map->free = freeCount - 1;
            unsigned homeHash;  // src: GUESS (medium) hash of the occupant key
            BSCRC32_CRC_8Bytes(&homeHash, *home);
            u64* homeOfOcc = entries + 3ull * (homeHash & (map->capacity - 1));  // src: GUESS (medium) occupant's home bucket
            if (home == homeOfOcc) {
                u64 next = home[2];  // src: GUESS (medium) chain link to keep
                BSFixedString_ctor_b1040(freeSlot, key);
                freeSlot[1] = *val;
                freeSlot[2] = next;
                home[2] = (u64)freeSlot;
            } else {
                u64* prev = homeOfOcc;  // src: GUESS (medium) predecessor of home in the chain
                for (u64* i = (u64*)prev[2]; i != home; i = (u64*)i[2]) prev = i;  // src: GUESS (medium) chain walker
                freeSlot[0] = home[0];
                freeSlot[1] = home[1];
                freeSlot[2] = home[2];
                prev[2] = (u64)freeSlot;
                u64 sentinel = (u64)map->sentinel;  // src: GUESS (medium) end-of-chain pointer
                BSFixedString_ctor_b1040(home, key);
                home[1] = *val;
                home[2] = sentinel;
            }
        } else {
            u64 sentinel = (u64)map->sentinel;  // src: GUESS (medium) end-of-chain pointer
            BSFixedString_ctor_b1040(home, key);
            home[1] = *val;
            home[2] = sentinel;
            --map->free;
        }
        return 1;
    }
}
