// name: BSTScatterTable::InsertIfAbsent  // src: GUESS (confidence: medium) (insert-if-absent over hashed chain table)
// sub_140383480 -- BSTScatterTable-style "insert if absent" (table, key*): entries are 16 bytes {key, next}; table fields:
// capacity @+4, free count @+8, free cursor @+0xc, sentinel @+0x10, entries @+0x20. Hash = sub_140ce25f0(key). An entry
// whose next is 0 is free. If the key is already in the chain nothing happens; otherwise it goes into the main slot when
// that is free, else into a free slot (found by walking the cursor backwards), relocating a displaced occupant. Returns 1.
#include "types/_nested.h"
#include "array_element.h"

namespace {
// Struct_TES_interiorCell_el_2: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_TES_interiorCell_el_2 {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140383480_unk08: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140383480_unk08 {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140383480_freeSlot: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140383480_freeSlot {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140383480_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_140383480_walk {
    unsigned char _pad_0[0x8];
    unsigned long long next;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140383480_mainSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140383480_mainSlot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long next;           // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140383480_mainSlot) == 0x10, "Struct_140383480_mainSlot layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040
extern "C" void BSTScatterTable_Grow_851b0(void* self);  // 1403851b0

extern "C" unsigned char sub_140383480(clib::BSTScatterTableBody* tbl /* src: GUESS (medium) (scatter table) */, unsigned long long* key /* src: GUESS (medium) (key pointer) */) {
    unsigned hash;  // src: GUESS (medium) (hash of *key)
    BSCRC32_CRC_8Bytes(&hash, *key);
    for (;;) {
        char* entries = (char*)tbl->entries;  // src: GUESS (medium) (entry array base)
        if (!entries) {
            BSTScatterTable_Grow_851b0(tbl);
            continue;
        }
        unsigned bucketMask = tbl->capacity - 1;  // src: GUESS (medium) (capacity - 1)
        unsigned long long* mainSlot = (unsigned long long*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, entries, (unsigned long long)(hash & bucketMask));  // src: GUESS (medium) (home slot of key)
        if (*(unsigned long long*)&((Struct_140383480_unk08*)mainSlot)->next) {
            Struct_140383480_mainSlot* probe = (Struct_140383480_mainSlot*)mainSlot;  // src: GUESS (medium) (chain walker)
            while (probe->key != *key) {
                probe = (Struct_140383480_mainSlot*)probe->next;
                if ((unsigned long long*)probe == (unsigned long long*)tbl->sentinel) {
                    unsigned freeCount = tbl->free;  // src: GUESS (medium) (free slot count)
                    unsigned long long* freeSlot = nullptr;  // src: GUESS (medium) (free slot found)
                    if (!freeCount) {
                        BSTScatterTable_Grow_851b0(tbl);
                        goto again;
                    }
                    {
                        unsigned cursor = tbl->good;  // src: GUESS (medium) (free cursor)
                        do {
                            unsigned idx = bucketMask & (cursor - 1);  // src: GUESS (medium) (backwards probe index)
                            unsigned long long* candidate = (unsigned long long*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, entries, (unsigned long long)idx);  // src: GUESS (medium) (candidate entry)
                            cursor = idx;
                            tbl->good = cursor;
                            if (*(unsigned long long*)&((Struct_140383480_freeSlot*)candidate)->next) candidate = freeSlot;
                            freeSlot = candidate;
                        } while (!freeSlot);
                    }
                    tbl->free = freeCount - 1;
                    unsigned homeHash;  // src: GUESS (medium) (hash of displaced occupant)
                    BSCRC32_CRC_8Bytes(&homeHash, *mainSlot);
                    unsigned long long* homeSlot = (unsigned long long*)ARRAY_ELEMENT(Struct_TES_interiorCell_el_2, entries, (unsigned long long)(homeHash & (tbl->capacity - 1)));  // src: GUESS (medium) (occupant's home slot)
                    if (mainSlot == homeSlot) {
                        unsigned long long savedNext = *(unsigned long long*)&((Struct_140383480_unk08*)mainSlot)->next;  // src: GUESS (medium) (next of main slot)
                        BSFixedString_ctor_b1040(freeSlot, key);
                        *(unsigned long long*)&((Struct_140383480_freeSlot*)freeSlot)->next = savedNext;
                        *(unsigned long long*)&((Struct_140383480_unk08*)mainSlot)->next = (unsigned long long)freeSlot;
                    } else {
                        unsigned long long* walk = (unsigned long long*)*(unsigned long long*)&((Struct_140383480_walk*)homeSlot)->next;  // src: GUESS (medium) (chain walker to predecessor)
                        while (walk != mainSlot) {
                            homeSlot = walk;
                            walk = (unsigned long long*)*(unsigned long long*)&((Struct_140383480_walk*)walk)->next;
                        }
                        freeSlot[0] = mainSlot[0];
                        *(unsigned long long*)&((Struct_140383480_freeSlot*)freeSlot)->next = *(unsigned long long*)&((Struct_140383480_unk08*)mainSlot)->next;
                        *(unsigned long long*)&((Struct_140383480_walk*)homeSlot)->next = (unsigned long long)freeSlot;
                        unsigned long long sentinel = (unsigned long long)tbl->sentinel;  // src: GUESS (medium) (sentinel value)
                        BSFixedString_ctor_b1040(mainSlot, key);
                        *(unsigned long long*)&((Struct_140383480_unk08*)mainSlot)->next = sentinel;
                    }
                    return 1;
                }
            }
        } else {
            unsigned long long sentinel = (unsigned long long)tbl->sentinel;  // src: GUESS (medium) (sentinel value)
            BSFixedString_ctor_b1040(mainSlot, key);
            *(unsigned long long*)&((Struct_140383480_unk08*)mainSlot)->next = sentinel;
            --tbl->free;
        }
        return 1;
    again:;
    }
}
