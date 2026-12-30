// name: BSTScatterTable<BSFixedString, u64>::InsertOrAssign  // src: GUESS (confidence: medium) (EditorID map insert-or-assign, per header comment)
// sub_1401f5210: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1401f5210 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0 (CRC32Calculator::SizeOf64); collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_1401f5b70) when no free slot is left. Always returns 1.
#include "types/_nested.h"

namespace {
// Struct_1401f5210_homeSlot: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_1401f5210_homeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401f5210_chainEntry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401f5210_chainEntry {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401f5210_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401f5210_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401f5210_freeSlot: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_1401f5210_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401f5210_prevEntry: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_1401f5210_prevEntry {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_1401f5210_walker: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_1401f5210_walker {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

// Opaque_1401f5210_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1401f5210_unused;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTScatterTable_Resize_f5b70(void*);  // 1401f5b70

extern "C" char sub_1401f5210(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, u64* key /* src: GUESS (medium) */, u64* val /* src: GUESS (medium) */, Opaque_1401f5210_unused* unused /* src: GUESS (low) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned homeHash = hash;  // src: GUESS (medium)
    u64* entries;  // src: GUESS (high)
    for (;;) {
        entries = (u64*)self->entries;
        if (entries) break;
    grow:
        BSTScatterTable_Resize_f5b70(self);
    }
    {
        // bucket index is hash & (capacity - 1); capacity is a power of two
        unsigned bucketMask = self->capacity - 1;  // src: GUESS (high)
        u64* homeSlot = entries + 3ull * (homeHash & bucketMask);  // src: GUESS (high)
        if (((Struct_1401f5210_homeSlot*)homeSlot)->next) {
            u64* chainEntry = homeSlot;  // src: GUESS (medium)
            do {
                if (*chainEntry == *key) {
                    ((Struct_1401f5210_chainEntry*)chainEntry)->mappedValue = *val;
                    return 1;
                }
                chainEntry = (u64*)((Struct_1401f5210_chainEntry*)chainEntry)->next;
            } while (chainEntry != (u64*)self->sentinel);
            unsigned freeCount = self->free;  // src: GUESS (high)
            u64* freeSlot = 0;  // src: GUESS (high)
            if (!freeCount) goto grow;
            unsigned cursor = self->good;  // src: GUESS (medium)
            do {
                cursor = bucketMask & (cursor - 1);
                self->good = cursor;
                u64* candidate = entries + 3ull * cursor;  // src: GUESS (medium)
                if (((Struct_1401f5210_candidate*)candidate)->next) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            self->free = freeCount - 1;
            unsigned occupantHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&occupantHash, *homeSlot);
            // home bucket of the entry currently sitting in homeSlot
            u64* occupantHome = entries + 3ull * (occupantHash & (self->capacity - 1));  // src: GUESS (medium)
            if (homeSlot == occupantHome) {
                // occupant belongs here: new entry goes to the free slot, chained right after homeSlot
                u64 nextLink = ((Struct_1401f5210_homeSlot*)homeSlot)->next;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(freeSlot, key);
                ((Struct_1401f5210_freeSlot*)freeSlot)->mappedValue = *val;
                ((Struct_1401f5210_freeSlot*)freeSlot)->next = nextLink;
                ((Struct_1401f5210_homeSlot*)homeSlot)->next = (u64)freeSlot;
            } else {
                // occupant is a stranger: move it to the free slot, unlink it from its chain, and take its place
                u64* prevEntry = occupantHome;  // src: GUESS (medium)
                for (u64* walker = (u64*)((Struct_1401f5210_prevEntry*)prevEntry)->next; walker != homeSlot; walker = (u64*)((Struct_1401f5210_walker*)walker)->next) prevEntry = walker;
                freeSlot[0] = homeSlot[0];
                ((Struct_1401f5210_freeSlot*)freeSlot)->mappedValue = ((Struct_1401f5210_homeSlot*)homeSlot)->mappedValue;
                ((Struct_1401f5210_freeSlot*)freeSlot)->next = ((Struct_1401f5210_homeSlot*)homeSlot)->next;
                ((Struct_1401f5210_prevEntry*)prevEntry)->next = (u64)freeSlot;
                u64 chainEnd = (u64)self->sentinel;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(homeSlot, key);
                ((Struct_1401f5210_homeSlot*)homeSlot)->mappedValue = *val;
                ((Struct_1401f5210_homeSlot*)homeSlot)->next = chainEnd;
            }
        } else {
            // home bucket is empty: claim it
            u64 chainEnd = (u64)self->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(homeSlot, key);
            ((Struct_1401f5210_homeSlot*)homeSlot)->mappedValue = *val;
            ((Struct_1401f5210_homeSlot*)homeSlot)->next = chainEnd;
            --self->free;
        }
        return 1;
    }
}
