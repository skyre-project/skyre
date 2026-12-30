// name: HashMap::Set  // src: GUESS (confidence: medium) (overwrites existing key, else takes a free slot and relocates a foreign colliding entry)
#include "types/_nested.h"
#include <xmmintrin.h>
#include "skd_ints.h"

namespace {
// Struct_1401f4020_candidate: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f4020_candidate {
    unsigned char _pad_0[0x10];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4020_candidate) == 0x18, "Struct_1401f4020_candidate layout");
}

namespace {
// Struct_1401f4020_it: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f4020_it {
    unsigned char _pad_0[0x10];
    char* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4020_it) == 0x18, "Struct_1401f4020_it layout");
}

namespace {
// Struct_1401f4020_prev: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f4020_prev {
    unsigned char _pad_0[0x10];
    char* freeSlot;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f4020_prev) == 0x18, "Struct_1401f4020_prev layout");
}

namespace {
struct Struct_1401f4020_freeSlot;
}

namespace {
// Struct_1401f4020_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1401f4020_freeSlot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    Struct_1401f4020_freeSlot* next;   // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1401f4020_freeSlot) == 0x18, "Struct_1401f4020_freeSlot layout");
}

namespace {
// Struct_1401f4020_home: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1401f4020_home {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long mappedValue;           // 08  src: GUESS (medium)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1401f4020_home) == 0x18, "Struct_1401f4020_home layout");
}
// sub_1401f4020 -- hash-map set(key*, value*): find existing key in its bucket chain and overwrite the value;
// otherwise take a free slot (probing backwards from the cursor +0xc), relocating a colliding foreign entry
// if the home slot is occupied by one that does not belong to the bucket. Grows via sub_1401f4280 when full.
// map: +4 cap, +8 free, +0xc cursor, +0x10 sentinel, +0x20 entries (24 bytes: key, value, next).
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void BSTHashMap_Resize_f4280(void*);  // 1401f4280
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040

extern "C" bool sub_1401f4020(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, clib::BSFixedString* key /* src: GUESS (medium) */, u64* value /* src: GUESS (medium) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)key->data);
    unsigned long long hashWide = hash;  // src: GUESS (low)
    char* entries;  // src: GUESS (medium)
    for (;;) {
        entries = (char*)self->entries;
        if (entries) break;
    L13:
        BSTHashMap_Resize_f4280(self);
    }
    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
    Struct_1401f4020_home* home = (Struct_1401f4020_home*)(entries + 0x18ull * (hashWide & mask));  // src: GUESS (medium)
    if (home->next) {
        Struct_1401f4020_home* node = home;  // src: GUESS (medium)
        do {
            if (node->key == (unsigned long long)key->data) {
                node->mappedValue = *value;
                return true;
            }
            node = (Struct_1401f4020_home*)node->next;
        } while ((char*)node != (char*)self->sentinel);
        unsigned freeCount = self->free;  // src: GUESS (medium)
        Struct_1401f4020_freeSlot* freeSlot = 0;  // src: GUESS (medium)
        if (!freeCount) goto L13;
        unsigned cursor = self->good;  // src: GUESS (medium)
        do {
            cursor = mask & (cursor - 1);
            self->good = cursor;
            Struct_1401f4020_candidate* candidate = (Struct_1401f4020_candidate*)(entries + 0x18ull * cursor);  // src: GUESS (medium)
            if (candidate->next) candidate = (Struct_1401f4020_candidate*)freeSlot;
            freeSlot = (Struct_1401f4020_freeSlot*)candidate;
        } while (!freeSlot);
        self->free = freeCount - 1;
        unsigned otherHash[14];  // src: GUESS (low)
        BSCRC32_CRC_8Bytes(otherHash, home->key);
        char* otherHome = entries + 0x18ull * (otherHash[0] & (self->capacity - 1));  // src: GUESS (medium)
        if ((char*)home == otherHome) {
            char* next = (char*)home->next;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->mappedValue = *value;
            *(char**)&freeSlot->next = next;
            home->next = freeSlot;
        } else {
            Struct_1401f4020_prev* prev = (Struct_1401f4020_prev*)otherHome;  // src: GUESS (medium)
            for (Struct_1401f4020_it* it = (Struct_1401f4020_it*)prev->freeSlot; (char*)it != (char*)home; it = (Struct_1401f4020_it*)it->next) prev = (Struct_1401f4020_prev*)it;  // src: GUESS (medium)
            *(__m128*)freeSlot = *(__m128*)home;
            *(unsigned long long*)&freeSlot->next = (unsigned long long)home->next;
            prev->freeSlot = (char*)freeSlot;
            char* sentinel = (char*)self->sentinel;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(home, key);
            home->mappedValue = *value;
            home->next = sentinel;
        }
    } else {
        char* sentinel = (char*)self->sentinel;  // src: GUESS (medium)
        BSFixedString_ctor_b1040(home, key);
        home->mappedValue = *value;
        home->next = sentinel;
        --self->free;
    }
    return true;
}
