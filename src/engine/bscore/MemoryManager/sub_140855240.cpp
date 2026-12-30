// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash map with free-slot cursor and sentinel; insert-or-assign on refcounted values, always r)
// sub_140855240: cloned from sub_140865990 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140855240 -- insert-or-assign into a chained hash map of {key, ref-counted value, next} 0x18-byte entries
// (capacity at +4, free count +8, free cursor +0xc, sentinel +0x10, entries +0x20). If the key exists the value
// ref is replaced; if the home slot is free it is filled; otherwise a free slot is taken (growing via
// sub_140855510 if none) and either the colliding entry is moved out (when it is not in its home bucket) or the
// new entry is chained in. Always returns 1.
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>

namespace {
// Struct_140855240_nw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140855240_nw {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140855240_nw) == 0xC, "Struct_140855240_nw layout");
}

namespace {
// Struct_140855240_ref2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140855240_ref2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140855240_ref2) == 0xC, "Struct_140855240_ref2 layout");
}

namespace {
// Struct_140855240_entries_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140855240_entries_el {
    unsigned char key[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x10];
};
static_assert(sizeof(Struct_140855240_entries_el) == 0x18, "Struct_140855240_entries_el layout");
}

namespace {
// Struct_140855240_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140855240_value {
    void* ref;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140855240_value) == 0x8, "Struct_140855240_value layout");
}

extern "C" void BSCRC32_CRC_4Bytes(int* out, unsigned key);  // 140ce2570
extern "C" void* BSTHashMap_u32_u64_grow_55510(void* map);  // 140855510

namespace {
struct Entry {
    unsigned key;
    char* val;
    Entry* next;
};
__forceinline void release(char* p) {
    if (!_InterlockedDecrement((volatile long*)(p + 8))) ((NiRefObject*)p)->DeleteThis();
}
}

extern "C" char sub_140855240(clib::BSTScatterTableBody* map /* src: GUESS (medium) */, unsigned* key /* src: GUESS (medium) */, Struct_140855240_value* value /* src: GUESS (medium) */) {
    int keyHash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    int hash = keyHash;  // src: GUESS (medium)
    Entry* entries;  // src: GUESS (medium)
    unsigned mask;  // src: GUESS (medium)
    Entry* slot;  // src: GUESS (medium)
    for (;;) {
        entries = (Entry*)map->entries;
        if (entries) break;
    LABEL13:
        BSTHashMap_u32_u64_grow_55510(map);
    }
    mask = map->capacity - 1;
    slot = (Entry*)((Struct_140855240_entries_el*)entries)[((unsigned)hash & mask)].key;
    if (slot->next) {
        Entry* it = (Entry*)((Struct_140855240_entries_el*)entries)[((unsigned)hash & (map->capacity - 1))].key;  // src: GUESS (medium)
        do {
            if (it->key == *key) {
                char* old = it->val;  // src: GUESS (medium)
                Struct_140855240_nw* nw = (Struct_140855240_nw*)value->ref;  // src: GUESS (medium)
                if (old != (char*)nw) {
                    if (nw) _InterlockedIncrement((volatile long*)&nw->refCount);
                    it->val = (char*)nw;
                    if (old) release(old);
                }
                return 1;
            }
            it = it->next;
        } while (it != (Entry*)map->sentinel);
        int freeCount = map->free;  // src: GUESS (medium)
        Entry* freeSlot = 0;  // src: GUESS (medium)
        unsigned cursor;  // src: GUESS (medium)
        if (!freeCount) goto LABEL13;
        cursor = map->good;
        do {
            cursor = mask & (cursor - 1);
            map->good = cursor;
            Entry* cand = (Entry*)((Struct_140855240_entries_el*)entries)[cursor].key;  // src: GUESS (medium)
            if (cand->next) cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);
        map->free = freeCount - 1;
        int hash2;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash2, slot->key);
        Entry* home = (Entry*)((Struct_140855240_entries_el*)entries)[((unsigned)hash2 & (map->capacity - 1))].key;  // src: GUESS (medium)
        if (slot == home) {
            Entry* savedNext = slot->next;  // src: GUESS (medium)
            freeSlot->key = *key;
            freeSlot->val = (char*)value->ref;
            char* ref = (char*)value->ref;  // src: GUESS (medium)
            if (ref) _InterlockedIncrement((volatile long*)(ref + 8));
            freeSlot->val = ref;
            freeSlot->next = savedNext;
            slot->next = freeSlot;
        } else {
            Entry* i = home->next;  // src: GUESS (medium)
            for (; i != slot; i = i->next) home = i;
            *freeSlot = *slot;
            home->next = freeSlot;
            Entry* sentinel = (Entry*)map->sentinel;  // src: GUESS (medium)
            slot->key = *key;
            slot->val = (char*)value->ref;
            Struct_140855240_ref2* ref2 = (Struct_140855240_ref2*)value->ref;  // src: GUESS (medium)
            if (ref2) _InterlockedIncrement((volatile long*)&ref2->refCount);
            slot->val = (char*)ref2;
            slot->next = sentinel;
        }
    } else {
        Entry* sentinel = (Entry*)map->sentinel;  // src: GUESS (medium)
        slot->key = *key;
        slot->val = (char*)value->ref;
        char* ref = (char*)value->ref;  // src: GUESS (medium)
        if (ref) _InterlockedIncrement((volatile long*)(ref + 8));
        slot->val = ref;
        slot->next = sentinel;
        --*(int*)&map->free;
    }
    return 1;
}
