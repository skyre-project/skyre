// name: NiTPointerMap::SetAt  // src: GUESS (confidence: medium) (chained hash map insert-or-overwrite with free-cursor collision handling, always returns 1, Gamebryo)
// sub_14020e570 -- insert/overwrite (key -> pointer value) in a filename -> string-table object hash map (the DL/IL table
// maps DAT_142079548+8 / DAT_142079578+8; chained, 0x18-byte nodes {key, value u64, next}, bucket array at +0x20, mask+1 at +4, free count +8, free cursor +0xc, end sentinel +0x10).
// An existing key has its value overwritten; otherwise the entry goes into its home bucket, or (collision) into a free
// slot taken from the cursor with the displaced occupant relocated if it was not in its own home bucket. Grows the table
// (sub_140211700) when empty or out of free slots. Always returns 1. Same template as sub_14020e3d0 (hosts2).
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_14020e570_home: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14020e570_home {
    unsigned char _pad_0[0x8];
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    long long next;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e570_home) == 0x18, "Struct_14020e570_home layout");
}

namespace {
// Struct_14020e570_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e570_candidate {
    unsigned char _pad_0[0x10];
    long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e570_candidate) == 0x18, "Struct_14020e570_candidate layout");
}

namespace {
// Struct_14020e570_occupantHome: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e570_occupantHome {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_14020e570_occupantHome) == 0x18, "Struct_14020e570_occupantHome layout");
}

namespace {
// Struct_14020e570_walk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e570_walk {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e570_walk) == 0x18, "Struct_14020e570_walk layout");
}

namespace {
struct Struct_14020e570_freeSlot;
}

namespace {
// Struct_14020e570_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14020e570_freeSlot {
    long long key;                    // 00  src: GUESS (medium)
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    Struct_14020e570_freeSlot* next;   // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14020e570_freeSlot) == 0x18, "Struct_14020e570_freeSlot layout");
}

extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void BSTHashMap_Grow_11700(char* map);  // 140211700
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

extern "C" char sub_14020e570(clib::BSTScatterTableBody* map /* src: GUESS (high) */, clib::BSFixedString* key /* src: GUESS (high) */, u64* value /* src: GUESS (high) */) {
    int hash;  // src: GUESS (medium)
    char* buckets;  // src: GUESS (medium)
    unsigned hashFull;  // src: GUESS (medium)
    int mask;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hashFull, (long long)key->data);
    hash = hashFull;
    for (;;) {
        buckets = (char*)map->entries;
        if (buckets) break;
    grow:
        BSTHashMap_Grow_11700((char*)map);
    }
    mask = map->capacity - 1;
    Struct_14020e570_home* home = (Struct_14020e570_home*)&((Struct_Holder_cap_el*)buckets)[((unsigned)hash & (unsigned)mask)];  // src: GUESS (medium)
    if (home->next) {
        Struct_14020e570_freeSlot* node = (Struct_14020e570_freeSlot*)home;  // src: GUESS (medium)
        do {
            if (node->key == (long long)key->data) {
                node->mappedValue = *value;
                return 1;
            }
            node = node->next;
        } while ((char*)node != (char*)map->sentinel);
        int freeCount = map->free;  // src: GUESS (medium)
        Struct_14020e570_home* freeSlot = 0;  // src: GUESS (medium)
        if (!freeCount) goto grow;
        unsigned cursor = map->good;  // src: GUESS (medium)
        Struct_14020e570_candidate* candidate;  // src: GUESS (medium)
        do {
            cursor = (unsigned)mask & (cursor - 1);
            map->good = cursor;
            candidate = (Struct_14020e570_candidate*)&((Struct_Holder_cap_el*)buckets)[cursor];
            if (candidate->next) candidate = (Struct_14020e570_candidate*)freeSlot;
            freeSlot = (Struct_14020e570_home*)candidate;
        } while (!candidate);
        map->free = freeCount - 1;
        unsigned keyHashBuf[14];  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(keyHashBuf, *(long long*)home);
        Struct_14020e570_occupantHome* occupantHome = (Struct_14020e570_occupantHome*)&((Struct_Holder_cap_el*)buckets)[(keyHashBuf[0] & (unsigned)(map->capacity - 1))];  // src: GUESS (medium)
        if ((char*)home == (char*)occupantHome) {
            long long nextLink = home->next;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->mappedValue = *value;
            freeSlot->next = nextLink;
            home->next = (long long)freeSlot;
        } else {
            for (Struct_14020e570_walk* walk = (Struct_14020e570_walk*)occupantHome->freeSlot; (char*)walk != (char*)home; walk = (Struct_14020e570_walk*)walk->next) occupantHome = (Struct_14020e570_occupantHome*)walk;  // src: GUESS (medium)
            ((long long*)freeSlot)[0] = ((long long*)home)[0];
            freeSlot->mappedValue = home->mappedValue;
            freeSlot->next = home->next;
            *(long long*)&occupantHome->freeSlot = (long long)freeSlot;
            long long headNext = (long long)map->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(home, key);
            home->mappedValue = *value;
            home->next = headNext;
        }
    } else {
        long long headNext = (long long)map->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(home, key);
        home->mappedValue = *value;
        home->next = headNext;
        --*(int*)&map->free;
    }
    return 1;
}
