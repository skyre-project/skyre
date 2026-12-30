// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash map with free-slot cursor and ref-counted value insert-or-assign; layout suggests BSTSc)
// sub_140cd1e60: cloned from sub_140865990 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140cd1e60 -- insert-or-assign into a chained hash map of {key, ref-counted value, next} 0x18-byte entries
// (capacity at +4, free count +8, free cursor +0xc, sentinel +0x10, entries +0x20). If the key exists the value
// ref is replaced; if the home slot is free it is filled; otherwise a free slot is taken (growing via
// sub_140cd3cd0 if none) and either the colliding entry is moved out (when it is not in its home bucket) or the
// new entry is chained in. Always returns 1.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140cd1e60_incoming: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd1e60_incoming {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd1e60_incoming) == 0xC, "Struct_140cd1e60_incoming layout");
}

namespace {
// Struct_140cd1e60_val1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd1e60_val1 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd1e60_val1) == 0xC, "Struct_140cd1e60_val1 layout");
}

namespace {
// Struct_140cd1e60_val2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd1e60_val2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd1e60_val2) == 0xC, "Struct_140cd1e60_val2 layout");
}

namespace {
// Struct_140cd1e60_val3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd1e60_val3 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cd1e60_val3) == 0xC, "Struct_140cd1e60_val3 layout");
}

namespace {
// Struct_140cd1e60_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cd1e60_entries_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140cd1e60_entries_el) == 0x18, "Struct_140cd1e60_entries_el layout");
}

namespace {
// Struct_140cd1e60_valIn: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cd1e60_valIn {
    void* incoming;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140cd1e60_valIn) == 0x8, "Struct_140cd1e60_valIn layout");
}

extern "C" void BSCRC32_CRC_4Bytes(int* out, unsigned key);  // 140ce2570
extern "C" void BSTHashMap_u32_u64_Grow(void* map);  // 140cd3cd0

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

extern "C" char sub_140cd1e60(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* keyIn /* src: GUESS (medium) */, Struct_140cd1e60_valIn* valIn /* src: GUESS (medium) */) {
    int h;  // src: GUESS (low)
    BSCRC32_CRC_4Bytes(&h, *keyIn);
    int keyHash = h;  // src: GUESS (medium)
    Entry* entries;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    Entry* home;  // src: GUESS (medium)
    for (;;) {
        entries = (Entry*)map->entries;
        if (entries) break;
    LABEL13:
        BSTHashMap_u32_u64_Grow(map);
    }
    mask = map->capacity - 1;
    home = (Entry*)((Struct_140cd1e60_entries_el*)entries)[((unsigned)keyHash & mask)].unk00;
    if (home->next) {
        Entry* probe = (Entry*)((Struct_140cd1e60_entries_el*)entries)[((unsigned)keyHash & (map->capacity - 1))].unk00;  // src: GUESS (medium)
        do {
            if (probe->key == *keyIn) {
                char* oldVal = probe->val;  // src: GUESS (medium)
                Struct_140cd1e60_incoming* incoming = (Struct_140cd1e60_incoming*)valIn->incoming;  // src: GUESS (medium)
                if (oldVal != (char*)incoming) {
                    if (incoming) _InterlockedIncrement((volatile long*)&incoming->refCount);
                    probe->val = (char*)incoming;
                    if (oldVal) release(oldVal);
                }
                return 1;
            }
            probe = probe->next;
        } while (probe != (Entry*)map->sentinel);
        int freeCount = map->free;  // src: GUESS (medium)
        Entry* freeSlot = 0;  // src: GUESS (medium)
        unsigned cursor;  // src: GUESS (medium)
        if (!freeCount) goto LABEL13;
        cursor = map->good;
        do {
            cursor = mask & (cursor - 1);
            map->good = cursor;
            Entry* cand = (Entry*)((Struct_140cd1e60_entries_el*)entries)[cursor].unk00;  // src: GUESS (medium)
            if (cand->next) cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);
        map->free = freeCount - 1;
        int collHash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&collHash, home->key);
        Entry* collHome = (Entry*)((Struct_140cd1e60_entries_el*)entries)[((unsigned)collHash & (map->capacity - 1))].unk00;  // src: GUESS (medium)
        if (home == collHome) {
            Entry* savedNext = home->next;  // src: GUESS (medium)
            freeSlot->key = *keyIn;
            freeSlot->val = (char*)valIn->incoming;
            Struct_140cd1e60_val1* val1 = (Struct_140cd1e60_val1*)valIn->incoming;  // src: GUESS (medium)
            if (val1) _InterlockedIncrement((volatile long*)&val1->refCount);
            freeSlot->val = (char*)val1;
            freeSlot->next = savedNext;
            home->next = freeSlot;
        } else {
            Entry* walk = collHome->next;  // src: GUESS (medium)
            for (; walk != home; walk = walk->next) collHome = walk;
            *freeSlot = *home;
            collHome->next = freeSlot;
            Entry* sentinel = (Entry*)map->sentinel;  // src: GUESS (medium)
            home->key = *keyIn;
            home->val = (char*)valIn->incoming;
            Struct_140cd1e60_val2* val2 = (Struct_140cd1e60_val2*)valIn->incoming;  // src: GUESS (medium)
            if (val2) _InterlockedIncrement((volatile long*)&val2->refCount);
            home->val = (char*)val2;
            home->next = sentinel;
        }
    } else {
        Entry* sentinel2 = (Entry*)map->sentinel;  // src: GUESS (medium)
        home->key = *keyIn;
        home->val = (char*)valIn->incoming;
        Struct_140cd1e60_val3* val3 = (Struct_140cd1e60_val3*)valIn->incoming;  // src: GUESS (medium)
        if (val3) _InterlockedIncrement((volatile long*)&val3->refCount);
        home->val = (char*)val3;
        home->next = sentinel2;
        --*(int*)&map->free;
    }
    return 1;
}
