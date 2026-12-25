// name: BSTScatterTable<int,int>::InsertOrAssign  // src: GUESS (confidence: medium) (Hash-bucket probe, chain relink and free-cursor scan match the named sibling InsertOrAssign with 0x1)
// sub_140293160 - BSTScatterTable<int,int> insert-or-assign (sibling of
// sub_1404e8cf0 with 0x10-byte entries: {int key, int value, next*}). Hash
// sub_140ce2570, grow sub_140294580. +0x04 capacity, +0x08 free count,
// +0x0c free cursor, +0x10 sentinel, +0x20 entry array.
#include "types/_nested.h"

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140293160_bucket: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293160_bucket {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;  // 08
};
static_assert(sizeof(Struct_140293160_bucket) == 0x10, "Struct_140293160_bucket layout");
}

namespace {
// Struct_140293160_prev: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140293160_prev {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140293160_prev) == 0x10, "Struct_140293160_prev layout");
}

namespace {
// Struct_140293160_walker: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140293160_walker {
    int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140293160_walker) == 0x10, "Struct_140293160_walker layout");
}
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, int key);  // 140ce2570
extern "C" void BSScatterTable_Resize_94580(void* tbl);  // 140294580

extern "C" unsigned int sub_140293160(clib::BSTScatterTableBody* table /* src: GUESS (medium) table */, int* key /* src: GUESS (medium) key */, unsigned* value /* src: GUESS (medium) value */) {
    long long entryArray;  // src: GUESS (high) entry array at +0x20
    unsigned long long savedNext;  // src: GUESS (medium) sentinel link copied into new entry
    Struct_140293160_walker* walker;  // src: GUESS (medium) chain walker
    int* freeSlot;  // src: GUESS (medium) slot taken from free cursor
    int* prev;  // src: GUESS (medium) predecessor during chain relink
    Struct_140293160_bucket* bucket;  // src: GUESS (medium) entry at hash bucket
    unsigned cursor;  // src: GUESS (medium) free-slot cursor
    unsigned mask;  // src: GUESS (high) capacity - 1
    unsigned hashOut[2];  // src: GUESS (medium) hash result for key
    unsigned hashDisplaced[4];  // src: GUESS (medium) hash result for displaced key

    BSCRC32_CRC_4Bytes(hashOut, *key);
    do {
        entryArray = (long long)table->entries;
        if (entryArray != 0) {
            mask = table->capacity - 1;
            bucket = (Struct_140293160_bucket*)((unsigned long long)(mask & hashOut[0]) * 0x10 + entryArray);
            if (bucket->unk08 == 0) {
                savedNext = (unsigned long long)table->sentinel;
                *(int*)bucket = *key;
                ((int*)bucket)[1] = *value;
                bucket->unk08 = savedNext;
                table->free = table->free + -1;
                return (bool)(true);
            }
            prev = (int*)bucket;
            do {
                if (*prev == *key) {
                    prev[1] = *value;
                    return (bool)(true);
                }
                prev = (int*)((Struct_140293160_prev*)prev)->unk08;
            } while (prev != (int*)table->sentinel);
            if (table->free != 0) {
                cursor = table->good;
                prev = nullptr;
                do {
                    cursor = cursor - 1 & mask;
                    freeSlot = (int*)&((Struct_TES_interiorCell_el_2*)entryArray)[(unsigned long long)cursor];
                    table->good = cursor;
                    if (((Struct_140293160_bucket*)freeSlot)->unk08 != 0)
                        freeSlot = prev;
                    prev = freeSlot;
                } while (freeSlot == (int*)0x0);
                table->free = table->free + -1;
                if (freeSlot != (int*)0x0) {
                    // Displaced entry is not in its home bucket: move it to the free slot.
                    BSCRC32_CRC_4Bytes(hashDisplaced, *(int*)bucket);
                    prev = (int*)((unsigned long long)(table->capacity - 1U & hashDisplaced[0]) * 0x10 + entryArray);
                    if ((int*)bucket == prev) {
                        savedNext = bucket->unk08;
                        *freeSlot = *key;
                        freeSlot[1] = *value;
                        ((Struct_140293160_bucket*)freeSlot)->unk08 = savedNext;
                        *(int**)&bucket->unk08 = freeSlot;
                    } else {
                        for (walker = (Struct_140293160_walker*)*(int**)&((Struct_140293160_prev*)prev)->unk08; &walker->unk00 != (int*)bucket; walker = (Struct_140293160_walker*)walker->unk08)
                            prev = &walker->unk00;
                        savedNext = bucket->unk08;
                        *(unsigned long long*)freeSlot = *(unsigned long long*)bucket;
                        ((Struct_140293160_bucket*)freeSlot)->unk08 = savedNext;
                        ((Struct_140293160_prev*)prev)->unk08 = freeSlot;
                        savedNext = (unsigned long long)table->sentinel;
                        *(int*)bucket = *key;
                        ((int*)bucket)[1] = *value;
                        bucket->unk08 = savedNext;
                    }
                    return (bool)(true);
                }
            }
        }
        BSScatterTable_Resize_94580(table);
    } while (true);
}
