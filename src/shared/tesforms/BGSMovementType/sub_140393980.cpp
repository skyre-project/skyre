// name: BSTScatterTable<BSFixedString, 8-byte value>::insert_or_assign  // src: GUESS (confidence: medium) (EditorID map insert, hash chain layout)
// sub_140393980: cloned from sub_1401c5fb0 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140393980 -- BSTScatterTable<BSFixedString key, 8-byte value> insert-or-assign (EditorID map). Layout: +4 capacity,
// +8 free count, +0xC free-slot cursor, +0x10 sentinel (end-of-chain) pointer, +0x20 entries (0x18 B each: key, value, next;
// next == 0 means the slot is free). Hash via sub_140ce25f0; collisions chain through `next`, a colliding entry that is not in
// its home bucket is moved to a free slot; the table grows (sub_140393d90) when no free slot is left. Always returns 1.
#include "types/_nested.h"

namespace {
// Struct_140393980_homeSlot: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140393980_homeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140393980_probe: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140393980_probe {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140393980_candidate: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140393980_candidate {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140393980_freeSlot: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140393980_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    unsigned long long next;           // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140393980_prevSlot: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140393980_prevSlot {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140393980_chainIter: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140393980_chainIter {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

// Opaque_140393980_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140393980_unusedArg;
typedef unsigned long long u64;
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSTScatterTable_Grow_93d90(void*);  // 140393d90

extern "C" char sub_140393980(clib::BSTScatterTableBody* table /* src: GUESS (medium) */, u64* editorIdKey /* src: GUESS (medium) */, u64* newValue /* src: GUESS (medium) */, Opaque_140393980_unusedArg* unusedArg /* src: GUESS (low) */) {
    unsigned keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&keyHash, *editorIdKey);
    unsigned bucketHash = keyHash;  // src: GUESS (medium)
    u64* entryArray;  // src: GUESS (medium)
    for (;;) {
        entryArray = (u64*)table->entries;
        if (entryArray) break;
    grow:
        BSTScatterTable_Grow_93d90(table);
    }
    {
        unsigned capacityMask = table->capacity - 1;  // src: GUESS (medium)
        u64* homeSlot = entryArray + 3ull * (bucketHash & capacityMask);  // src: GUESS (medium)
        if (((Struct_140393980_homeSlot*)homeSlot)->next) {
            u64* probe = homeSlot;  // src: GUESS (medium)
            do {
                if (*probe == *editorIdKey) {
                    ((Struct_140393980_probe*)probe)->mappedValue = *newValue;
                    return 1;
                }
                probe = (u64*)((Struct_140393980_probe*)probe)->next;
            } while (probe != (u64*)table->sentinel);
            unsigned freeCount = table->free;  // src: GUESS (medium)
            u64* freeSlot = 0;  // src: GUESS (medium)
            if (!freeCount) goto grow;
            unsigned cursor = table->good;  // src: GUESS (medium)
            do {
                cursor = capacityMask & (cursor - 1);
                table->good = cursor;
                u64* candidate = entryArray + 3ull * cursor;  // src: GUESS (medium)
                if (((Struct_140393980_candidate*)candidate)->next) candidate = freeSlot;
                freeSlot = candidate;
            } while (!freeSlot);
            table->free = freeCount - 1;
            unsigned occupantHash;  // src: GUESS (medium)
            BSCRC32_CRC_8Bytes(&occupantHash, *homeSlot);
            u64* occupantHome = entryArray + 3ull * (occupantHash & (table->capacity - 1));  // src: GUESS (medium)
            if (homeSlot == occupantHome) {
                u64 savedNext = ((Struct_140393980_homeSlot*)homeSlot)->next;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(freeSlot, editorIdKey);
                ((Struct_140393980_freeSlot*)freeSlot)->mappedValue = *newValue;
                ((Struct_140393980_freeSlot*)freeSlot)->next = savedNext;
                ((Struct_140393980_homeSlot*)homeSlot)->next = (u64)freeSlot;
            } else {
                u64* prevSlot = occupantHome;  // src: GUESS (medium)
                for (u64* chainIter = (u64*)((Struct_140393980_prevSlot*)prevSlot)->next; chainIter != homeSlot; chainIter = (u64*)((Struct_140393980_chainIter*)chainIter)->next) prevSlot = chainIter;  // src: GUESS (medium)
                freeSlot[0] = homeSlot[0];
                ((Struct_140393980_freeSlot*)freeSlot)->mappedValue = ((Struct_140393980_homeSlot*)homeSlot)->mappedValue;
                ((Struct_140393980_freeSlot*)freeSlot)->next = ((Struct_140393980_homeSlot*)homeSlot)->next;
                ((Struct_140393980_prevSlot*)prevSlot)->next = (u64)freeSlot;
                u64 chainEnd = (u64)table->sentinel;  // src: GUESS (medium)
                BSFixedString_ctor_b1040(homeSlot, editorIdKey);
                ((Struct_140393980_homeSlot*)homeSlot)->mappedValue = *newValue;
                ((Struct_140393980_homeSlot*)homeSlot)->next = chainEnd;
            }
        } else {
            u64 chainEnd = (u64)table->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(homeSlot, editorIdKey);
            ((Struct_140393980_homeSlot*)homeSlot)->mappedValue = *newValue;
            ((Struct_140393980_homeSlot*)homeSlot)->next = chainEnd;
            --table->free;
        }
        return 1;
    }
}
