// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash with free-slot cursor, sentinel, refcounted value replace-or-insert; resembles BSScatte)
// sub_1404d24a0: cloned from sub_140865990 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_1404d24a0 -- insert-or-assign into a chained hash map of {key, ref-counted value, next} 0x18-byte entries
// (capacity at +4, free count +8, free cursor +0xc, sentinel +0x10, entries +0x20). If the key exists the value
// ref is replaced; if the home slot is free it is filled; otherwise a free slot is taken (growing via
// sub_1404d4b20 if none) and either the colliding entry is moved out (when it is not in its home bucket) or the
// new entry is chained in. Always returns 1.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_1404d24a0_newVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d24a0_newVal {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d24a0_newVal) == 0xC, "Struct_1404d24a0_newVal layout");
}

namespace {
// Struct_1404d24a0_newVal2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d24a0_newVal2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d24a0_newVal2) == 0xC, "Struct_1404d24a0_newVal2 layout");
}

namespace {
// Struct_1404d24a0_newVal3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d24a0_newVal3 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d24a0_newVal3) == 0xC, "Struct_1404d24a0_newVal3 layout");
}

namespace {
// Struct_1404d24a0_newVal4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d24a0_newVal4 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d24a0_newVal4) == 0xC, "Struct_1404d24a0_newVal4 layout");
}

namespace {
// Struct_1404d24a0_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404d24a0_entries_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_1404d24a0_entries_el) == 0x18, "Struct_1404d24a0_entries_el layout");
}

namespace {
// Struct_1404d24a0_valPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404d24a0_valPtr {
    void* refObject;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1404d24a0_valPtr) == 0x8, "Struct_1404d24a0_valPtr layout");
}
extern "C" void BSCRC32_CRC_4Bytes(int* out, unsigned key);  // 140ce2570
extern "C" void* BSTScatterTable_Resize_d4b20(void* map);  // 1404d4b20

namespace {
struct Entry {
    unsigned key;
    char* val;
    Entry* next;
};
__forceinline void release(char* obj /* src: GUESS (high) */) {
    if (!_InterlockedDecrement((volatile long*)&((NiRefObject*)obj)->_refCount)) ((NiRefObject*)obj)->DeleteThis();
}
}

extern "C" char sub_1404d24a0(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* keyPtr /* src: GUESS (medium) */, Struct_1404d24a0_valPtr* valPtr /* src: GUESS (medium) */) {
    int keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&keyHash, *keyPtr);
    int hash = keyHash;  // src: GUESS (medium)
    Entry* entries;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    Entry* home;  // src: GUESS (medium)
    for (;;) {
        entries = (Entry*)map->entries;
        if (entries) break;
    LABEL13:
        BSTScatterTable_Resize_d4b20(map);
    }
    mask = map->capacity - 1;
    home = (Entry*)((Struct_1404d24a0_entries_el*)entries)[((unsigned)hash & mask)].unk00;
    if (home->next) {
        Entry* cur = (Entry*)((Struct_1404d24a0_entries_el*)entries)[((unsigned)hash & (map->capacity - 1))].unk00;  // src: GUESS (medium)
        do {
            if (cur->key == *keyPtr) {
                char* oldVal = cur->val;  // src: GUESS (medium)
                Struct_1404d24a0_newVal* newVal = (Struct_1404d24a0_newVal*)valPtr->refObject;  // src: GUESS (medium)
                if (oldVal != (char*)newVal) {
                    if (newVal) _InterlockedIncrement((volatile long*)&newVal->refCount);
                    cur->val = (char*)newVal;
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
            Entry* cand = (Entry*)((Struct_1404d24a0_entries_el*)entries)[cursor].unk00;  // src: GUESS (medium)
            if (cand->next) cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);
        map->free = freeCount - 1;
        int homeKeyHash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&homeKeyHash, home->key);
        Entry* homeOf = (Entry*)((Struct_1404d24a0_entries_el*)entries)[((unsigned)homeKeyHash & (map->capacity - 1))].unk00;  // src: GUESS (medium)
        if (home == homeOf) {
            Entry* nextSaved = home->next;  // src: GUESS (medium)
            freeSlot->key = *keyPtr;
            freeSlot->val = (char*)valPtr->refObject;
            Struct_1404d24a0_newVal2* newVal2 = (Struct_1404d24a0_newVal2*)valPtr->refObject;  // src: GUESS (medium)
            if (newVal2) _InterlockedIncrement((volatile long*)&newVal2->refCount);
            freeSlot->val = (char*)newVal2;
            freeSlot->next = nextSaved;
            home->next = freeSlot;
        } else {
            Entry* prev = homeOf->next;  // src: GUESS (medium)
            for (; prev != home; prev = prev->next) homeOf = prev;
            *freeSlot = *home;
            homeOf->next = freeSlot;
            Entry* sentinel = (Entry*)map->sentinel;  // src: GUESS (medium)
            home->key = *keyPtr;
            home->val = (char*)valPtr->refObject;
            Struct_1404d24a0_newVal3* newVal3 = (Struct_1404d24a0_newVal3*)valPtr->refObject;  // src: GUESS (medium)
            if (newVal3) _InterlockedIncrement((volatile long*)&newVal3->refCount);
            home->val = (char*)newVal3;
            home->next = sentinel;
        }
    } else {
        Entry* sentinel2 = (Entry*)map->sentinel;  // src: GUESS (medium)
        home->key = *keyPtr;
        home->val = (char*)valPtr->refObject;
        Struct_1404d24a0_newVal4* newVal4 = (Struct_1404d24a0_newVal4*)valPtr->refObject;  // src: GUESS (medium)
        if (newVal4) _InterlockedIncrement((volatile long*)&newVal4->refCount);
        home->val = (char*)newVal4;
        home->next = sentinel2;
        --*(int*)&map->free;
    }
    return 1;
}
