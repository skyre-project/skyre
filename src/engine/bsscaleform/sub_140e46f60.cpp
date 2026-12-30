// name: BSTHashMap::InsertOrReplace  // src: GUESS (confidence: medium) (chained hash-map slots with free sentinel -2, refcounted value stored at slot+0x20, replace-or-inser)
// Hash-map insert/replace (0x18-byte slots, -2 = free, -1 = chain end), refcounted value at slot+0x20.
#include <stdint.h>
#include "skd_ints.h"

namespace {
// Struct_140e46f60_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e46f60_base {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_140e46f60_base) == 0x10, "Struct_140e46f60_base layout");
}

namespace {
// Struct_140e46f60_newSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e46f60_newSlot {
    unsigned char _pad_0[0x10];
    unsigned long long chainNext;           // 10  src: GUESS (medium)
    unsigned long long key;           // 18  src: GUESS (medium)
    void* fontHandle;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e46f60_newSlot) == 0x28, "Struct_140e46f60_newSlot layout");
}

extern "C" unsigned long long BSScatterTable_GrowIfNeeded(void*, void*);  // 140e48890
extern "C" void GFxFontHandle_Release(void* self /* src: GUESS (medium) */);  // 140d4fb80

#define QW(p, off) (*(unsigned long long*)((char*)(p) + (off)))

extern "C" int* sub_140e46f60(s64* map /* src: GUESS (medium) */, long long key /* src: GUESS (medium) */, Struct_140e46f60_base* value /* src: GUESS (medium) */, u64 mask /* src: GUESS (medium) */) {
    BSScatterTable_GrowIfNeeded(map, (void*)key);
    Struct_140e46f60_base* base = (Struct_140e46f60_base*)(*map);  // src: GUESS (medium)
    unsigned long long home = base->unk08 & mask;  // src: GUESS (medium) home bucket index
    ++base->unk00;  // element count
    char* table = (char*)(*map);  // src: GUESS (medium)
    unsigned long long slotKey = QW(table + 0x18 * home, 0x10);  // src: GUESS (medium)
    Struct_140e46f60_newSlot* slot = (Struct_140e46f60_newSlot*)(table + 0x18 * home);  // src: GUESS (medium)
    if (slotKey == 0xFFFFFFFFFFFFFFFEULL) {
        // free slot: claim it directly
        slot->chainNext = 0xFFFFFFFFFFFFFFFFULL;
        slot->key = value->unk00;
        int* obj = (int*)value->unk08;  // src: GUESS (medium)
        if (obj) {
            ++*obj;
            obj = (int*)value->unk08;
        }
        slot->fontHandle = obj;
        return obj;  // src: GUESS (low)
    }
    unsigned long long mask2 = QW(table, 8);  // src: GUESS (medium)
    unsigned long long probe = home;  // src: GUESS (medium)
    do {
        probe = mask2 & (probe + 1);
    } while (QW(table + 0x18 * probe, 0x10) != 0xFFFFFFFFFFFFFFFEULL);
    unsigned long long occupantHome = slot->key & mask2;  // src: GUESS (medium)
    Struct_140e46f60_newSlot* newSlot = (Struct_140e46f60_newSlot*)(table + 0x18 * probe);  // src: GUESS (medium)
    if (occupantHome == home) {
        // occupant belongs to this chain: move it to the new slot, then take over
        newSlot->chainNext = slotKey;
        newSlot->key = slot->key;
        int* oldObj = (int*)slot->fontHandle;  // src: GUESS (medium)
        if (oldObj) {
            ++*oldObj;
            oldObj = (int*)slot->fontHandle;
        }
        newSlot->fontHandle = oldObj;
        slot->key = value->unk00;
        int* newObj = (int*)value->unk08;  // src: GUESS (medium)
        if (newObj)
            ++*newObj;
        void* prevObj = slot->fontHandle;  // src: GUESS (medium)
        if (prevObj)
            GFxFontHandle_Release(prevObj);
        int* result = (int*)value->unk08;  // src: GUESS (medium)
        slot->fontHandle = result;
        slot->chainNext = probe;
        return result;
    } else {
        // occupant is foreign: relink the previous chain entry to the new slot
        u64* link = (u64*)(table + 8 * (occupantHome + 2 * (occupantHome + 1)));  // src: GUESS (medium)
        unsigned long long cur = *link;  // src: GUESS (medium)
        while (*link != home) {
            link = (u64*)(table + 8 * (3 * cur + 2));
            cur = *link;
        }
        newSlot->chainNext = slotKey;
        newSlot->key = slot->key;
        int* oldObj = (int*)slot->fontHandle;  // src: GUESS (medium)
        if (oldObj) {
            ++*oldObj;
            oldObj = (int*)slot->fontHandle;
        }
        newSlot->fontHandle = oldObj;
        *link = probe;
        slot->key = value->unk00;
        int* newObj = (int*)value->unk08;  // src: GUESS (medium)
        if (newObj)
            ++*newObj;
        void* prevObj = slot->fontHandle;  // src: GUESS (medium)
        if (prevObj)
            GFxFontHandle_Release(prevObj);
        int* result = (int*)value->unk08;  // src: GUESS (medium)
        slot->fontHandle = result;
        slot->chainNext = 0xFFFFFFFFFFFFFFFFULL;
        return result;
    }
}
