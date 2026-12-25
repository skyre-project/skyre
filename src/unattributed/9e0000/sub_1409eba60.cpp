// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (Clone of insert_or_assign sub_1401c5fb0; probes chain, grows on full, overwrites value on key match)
// sub_1409eba60: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1409eba60 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0 (CRC32Calculator::SizeOf64); collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_1409f5c80) when no free slot is left. Always returns 1.
#include "types/_nested.h"

// Opaque_1409eba60_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409eba60_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTScatterTable_Resize_f5c80(void*);  // 1409f5c80

extern "C" char sub_1409eba60(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* key /* src: GUESS (high) */, u64* val /* src: GUESS (high) */, Opaque_1409eba60_unused* unused /* src: GUESS (low) */) {
    unsigned hash;  // src: GUESS (medium) hash of *key
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned hashVal = hash;  // src: GUESS (medium)
    u64* entries;  // src: GUESS (high) table->entries at +0x20
    for (;;) {
        entries = (u64*)table->entries;
        if (entries) break;
    grow:
        BSTScatterTable_Resize_f5c80(table);
    }
    {
        unsigned bucketMask = table->capacity - 1;  // src: GUESS (medium)
        u64* homeSlot = entries + 3ull * (hashVal & bucketMask);  // src: GUESS (medium)
        if (homeSlot[2]) {
            u64* probe = homeSlot;  // src: GUESS (medium)
            do {
                if (*probe == *key) {
                    probe[1] = *val;
                    return 1;
                }
                probe = (u64*)probe[2];
            } while (probe != (u64*)table->sentinel);
            unsigned freeCount = table->free;  // src: GUESS (high)
            u64* freeSlot = 0;  // src: GUESS (medium)
            if (!freeCount) goto grow;
            unsigned cursor = table->good;  // src: GUESS (medium)
            do {
                cursor = bucketMask & (cursor - 1);
                table->good = cursor;
                u64* candidate = entries + 3ull * cursor;  // src: GUESS (low)
                if (candidate[2]) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            table->free = freeCount - 1;
            unsigned occupantHash;  // src: GUESS (medium) hash of the occupant of homeSlot
            BSCRC32_CRC_8Bytes(&occupantHash, *homeSlot);
            u64* occupantHome = entries + 3ull * (occupantHash & (table->capacity - 1));  // src: GUESS (medium)
            if (homeSlot == occupantHome) {
                u64 chainNext = homeSlot[2];  // src: GUESS (medium)
                BSFixedString_ctor_b1040(freeSlot, key);
                freeSlot[1] = *val;
                freeSlot[2] = chainNext;
                homeSlot[2] = (u64)freeSlot;
            } else {
                u64* prevSlot = occupantHome;  // src: GUESS (medium)
                for (u64* walk = (u64*)prevSlot[2]; walk != homeSlot; walk = (u64*)walk[2]) prevSlot = walk;  // src: GUESS (low)
                freeSlot[0] = homeSlot[0];
                freeSlot[1] = homeSlot[1];
                freeSlot[2] = homeSlot[2];
                prevSlot[2] = (u64)freeSlot;
                u64 endSentinel = (u64)table->sentinel;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(homeSlot, key);
                homeSlot[1] = *val;
                homeSlot[2] = endSentinel;
            }
        } else {
            u64 endSentinel = (u64)table->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(homeSlot, key);
            homeSlot[1] = *val;
            homeSlot[2] = endSentinel;
            --table->free;
        }
        return 1;
    }
}
