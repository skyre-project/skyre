// name: BSTHashMap::Insert  // src: GUESS (confidence: medium) (chained hash insert-or-assign, refcounted values, calls Grow when no free slot)
// sub_140865990 -- insert-or-assign into a chained hash map of {key, ref-counted value, next} 0x18-byte entries
// (capacity at +4, free count +8, free cursor +0xc, sentinel +0x10, entries +0x20). If the key exists the value
// ref is replaced; if the home slot is free it is filled; otherwise a free slot is taken (growing via
// sub_140865e50 if none) and either the colliding entry is moved out (when it is not in its home bucket) or the
// new entry is chained in. Always returns 1.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140865990_newRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140865990_newRef {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140865990_newRef) == 0xC, "Struct_140865990_newRef layout");
}

namespace {
// Struct_140865990_refFill: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140865990_refFill {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140865990_refFill) == 0xC, "Struct_140865990_refFill layout");
}

namespace {
// Struct_140865990_refIn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140865990_refIn {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140865990_refIn) == 0xC, "Struct_140865990_refIn layout");
}

namespace {
// Struct_140865990_refNew: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140865990_refNew {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140865990_refNew) == 0xC, "Struct_140865990_refNew layout");
}

namespace {
// Struct_140865990_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140865990_entries_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140865990_entries_el) == 0x18, "Struct_140865990_entries_el layout");
}

namespace {
// Struct_140865990_newVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140865990_newVal {
    void* mappedRef;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140865990_newVal) == 0x8, "Struct_140865990_newVal layout");
}
extern "C" void BSCRC32_CRC_4Bytes(int* out, unsigned key);  // 140ce2570
extern "C" void BSTHashMap_Grow_65e50(void* map);  // 140865e50

namespace {
struct Entry {
    unsigned key;
    char* val;
    Entry* next;
};
__forceinline void release(char* obj /* src: GUESS (medium) */) {
    if (!_InterlockedDecrement((volatile long*)&((NiRefObject*)obj)->_refCount)) ((NiRefObject*)obj)->DeleteThis();
}
}

extern "C" char sub_140865990(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, Struct_140865990_newVal* newVal /* src: GUESS (medium) */) {
    int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    int homeHash = hash;  // src: GUESS (medium)
    Entry* entries;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    Entry* home;  // src: GUESS (medium)
    for (;;) {
        entries = (Entry*)map->entries;
        if (entries) break;
    LABEL13:
        BSTHashMap_Grow_65e50(map);
    }
    mask = map->capacity - 1;
    home = (Entry*)((Struct_140865990_entries_el*)entries)[((unsigned)homeHash & mask)].key;
    if (home->next) {
        Entry* cur = (Entry*)((Struct_140865990_entries_el*)entries)[((unsigned)homeHash & (map->capacity - 1))].key;  // src: GUESS (medium)
        do {
            if (cur->key == *key) {
                char* oldVal = cur->val;  // src: GUESS (medium)
                Struct_140865990_newRef* newRef = (Struct_140865990_newRef*)newVal->mappedRef;  // src: GUESS (medium)
                if (oldVal != (char*)newRef) {
                    if (newRef) _InterlockedIncrement((volatile long*)&newRef->refCount);
                    cur->val = (char*)newRef;
                    if (oldVal) release(oldVal);
                }
                return 1;
            }
            cur = cur->next;
        } while (cur != (Entry*)map->sentinel);
        int freeCount = map->free;  // src: GUESS (medium)
        Entry* freeSlot = 0;  // src: GUESS (medium)
        unsigned cursor;  // src: GUESS (medium)
        if (!freeCount) goto LABEL13;
        cursor = map->good;
        do {
            cursor = mask & (cursor - 1);
            map->good = cursor;
            Entry* cand = (Entry*)((Struct_140865990_entries_el*)entries)[cursor].key;  // src: GUESS (medium)
            if (cand->next) cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);
        map->free = freeCount - 1;
        int collideHash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&collideHash, home->key);
        Entry* collideHome = (Entry*)((Struct_140865990_entries_el*)entries)[((unsigned)collideHash & (map->capacity - 1))].key;  // src: GUESS (medium)
        if (home == collideHome) {
            Entry* oldNext = home->next;  // src: GUESS (medium)
            freeSlot->key = *key;
            freeSlot->val = (char*)newVal->mappedRef;
            Struct_140865990_refIn* refIn = (Struct_140865990_refIn*)newVal->mappedRef;  // src: GUESS (medium)
            if (refIn) _InterlockedIncrement((volatile long*)&refIn->refCount);
            freeSlot->val = (char*)refIn;
            freeSlot->next = oldNext;
            home->next = freeSlot;
        } else {
            Entry* walk = collideHome->next;  // src: GUESS (medium)
            for (; walk != home; walk = walk->next) collideHome = walk;
            *freeSlot = *home;
            collideHome->next = freeSlot;
            Entry* sentinel = (Entry*)map->sentinel;  // src: GUESS (medium)
            home->key = *key;
            home->val = (char*)newVal->mappedRef;
            Struct_140865990_refNew* refNew = (Struct_140865990_refNew*)newVal->mappedRef;  // src: GUESS (medium)
            if (refNew) _InterlockedIncrement((volatile long*)&refNew->refCount);
            home->val = (char*)refNew;
            home->next = sentinel;
        }
    } else {
        Entry* sentinel = (Entry*)map->sentinel;  // src: GUESS (medium)
        home->key = *key;
        home->val = (char*)newVal->mappedRef;
        Struct_140865990_refFill* refFill = (Struct_140865990_refFill*)newVal->mappedRef;  // src: GUESS (medium)
        if (refFill) _InterlockedIncrement((volatile long*)&refFill->refCount);
        home->val = (char*)refFill;
        home->next = sentinel;
        --*(int*)&map->free;
    }
    return 1;
}
