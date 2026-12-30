// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (scatter-table free-slot scan and chain relocation; replaces ref-counted value on existing key, else )
// sub_140436870 -- hash-map set/insert (key u64 at +0, ref-counted value at +8, chain next at +0x10; 0x18-byte nodes).
// Looks the key up; if present replaces the ref-counted value, else claims a free slot (growing the table if needed),
// relocating a displaced foreign-chain occupant when the home slot is taken by another bucket's node.
#include "types/_nested.h"
#include "ref_counted_inc_dec_release.h"
#include "types/NiRefObject.h"

namespace {
// Struct_Holder_cap_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_Holder_cap_el {
    unsigned char unk00[0x18];  // 00
};
}

namespace {
// Struct_140436870_cand: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140436870_cand {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140436870_occHome: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 2 accesses, class not known)
struct Struct_140436870_occHome {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140436870_walk: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 1 accesses, class not known)
struct Struct_140436870_walk {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140436870_freeSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140436870_freeSlot {
    unsigned long long key;           // 00  src: GUESS (medium)
    unsigned long long refVal;           // 08  src: GUESS (low)
    unsigned long long next;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140436870_freeSlot) == 0x18, "Struct_140436870_freeSlot layout");
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void*, unsigned long long);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void*, void*);  // 140eb1040
extern "C" void BSScatterTable_Resize_36c10(void*);  // 140436c10

extern "C" char sub_140436870(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned long long* key /* src: GUESS (medium) */, volatile long** valueRef /* src: GUESS (medium) */) {
    int homeHash;  // src: GUESS (low)
    int hash;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *key);
    int bucketHash = hash;  // src: GUESS (medium)
    char* slots;  // src: GUESS (medium)
    for (;;) {
        slots = ((char*)map->entries);
        if (slots) break;
    retry:
        BSScatterTable_Resize_36c10(map);
    }
    int mask = (map->capacity) - 1;  // src: GUESS (medium)
    Struct_140436870_freeSlot* homeSlot = (Struct_140436870_freeSlot*)&((Struct_Holder_cap_el*)slots)[(unsigned long long)((unsigned)bucketHash & (unsigned)mask)];  // src: GUESS (medium)
    if (homeSlot->next) {
        Struct_140436870_freeSlot* node = homeSlot;  // src: GUESS (medium)
        do {
            if (node->key == *key) {
                volatile long* oldVal = (volatile long*)node->refVal;  // src: GUESS (medium)
                volatile long* newVal = *valueRef;  // src: GUESS (medium)
                if (oldVal != newVal) {
                    if (newVal) _InterlockedIncrement(newVal + 2);
                    node->refVal = (unsigned long long)newVal;
                    if (oldVal && !_InterlockedDecrement(oldVal + 2))
                        ((NiRefObject*)oldVal)->DeleteThis();
                }
                return 1;
            }
            node = (Struct_140436870_freeSlot*)node->next;
        } while ((unsigned long long*)node != ((unsigned long long*)map->sentinel));
        int freeCount = (map->free);  // src: GUESS (medium)
        Struct_140436870_freeSlot* freeSlot = 0;  // src: GUESS (medium)
        if (!freeCount) goto retry;
        unsigned scanIdx = map->good;  // src: GUESS (medium)
        do {
            scanIdx = mask & (scanIdx - 1);
            map->good = scanIdx;
            unsigned long long* cand = (unsigned long long*)&((Struct_Holder_cap_el*)slots)[(unsigned long long)scanIdx];  // src: GUESS (medium)
            if (((Struct_140436870_cand*)cand)->next) cand = (unsigned long long*)freeSlot;
            freeSlot = (Struct_140436870_freeSlot*)cand;
        } while (!freeSlot);
        map->free = freeCount - 1;
        BSCRC32_CRC_8Bytes(&homeHash, homeSlot->key);
        unsigned long long* occHome = (unsigned long long*)&((Struct_Holder_cap_el*)slots)[(unsigned long long)((unsigned)homeHash & (unsigned)((map->capacity) - 1))];  // src: GUESS (medium)
        if ((unsigned long long*)homeSlot == occHome) {
            unsigned long long nextChain = homeSlot->next;  // src: GUESS (medium)
            BSFixedString_ctor_b1040(freeSlot, key);
            freeSlot->refVal = (unsigned long long)*valueRef;
            volatile long* refVal = *valueRef;  // src: GUESS (medium)
            if (*valueRef) _InterlockedIncrement(refVal + 2);
            freeSlot->refVal = (unsigned long long)refVal;
            freeSlot->next = nextChain;
            homeSlot->next = (unsigned long long)freeSlot;
        } else {
            for (unsigned long long* walk = (unsigned long long*)((Struct_140436870_occHome*)occHome)->next; walk != (unsigned long long*)homeSlot; walk = (unsigned long long*)((Struct_140436870_walk*)walk)->next) occHome = walk;  // src: GUESS (medium)
            *(__m128*)freeSlot = *(__m128*)homeSlot;
            freeSlot->next = homeSlot->next;
            ((Struct_140436870_occHome*)occHome)->next = (unsigned long long)freeSlot;
            unsigned long long sentinel = ((unsigned long long)map->sentinel);  // src: GUESS (medium)
            BSFixedString_ctor_b1040(homeSlot, key);
            homeSlot->refVal = (unsigned long long)*valueRef;
            volatile long* refVal = *valueRef;  // src: GUESS (medium)
            if (*valueRef) _InterlockedIncrement(refVal + 2);
            homeSlot->refVal = (unsigned long long)refVal;
            homeSlot->next = sentinel;
        }
    } else {
        unsigned long long sentinel = ((unsigned long long)map->sentinel);  // src: GUESS (medium)
        BSFixedString_ctor_b1040(homeSlot, key);
        homeSlot->refVal = (unsigned long long)*valueRef;
        volatile long* refVal = *valueRef;  // src: GUESS (medium)
        if (*valueRef) _InterlockedIncrement(refVal + 2);
        homeSlot->refVal = (unsigned long long)refVal;
        homeSlot->next = sentinel;
        (*(int*)&map->free)--;
    }
    return 1;
}
