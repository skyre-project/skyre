// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, probes chain, assigns existing value or inserts with refcounted NiPointer, grows via sub)
// sub_1404b6290: BSTHashMap<uint64_t, NiPointer<T>> insert or assign
#include "types/NiRefObject.h"
#include "types/_nested.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1404b6290_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404b6290_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404b6290_vtbl) == 0x10, "Struct_1404b6290_vtbl layout");
}

extern "C" void BSScatterTable_Resize_b6580(void* self);  // 1404b6580
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0

namespace {
struct RefObj {
    Struct_1404b6290_vtbl* vtbl;
    volatile long refCount;
};

struct Entry {
    unsigned long long key;
    RefObj* val;
    Entry* next;
};
}  // namespace

extern "C" char sub_1404b6290(clib::BSTScatterTableBody* self /* src: GUESS (medium) */, unsigned long long* keyPtr /* src: GUESS (medium) */, RefObj** valPtr /* src: GUESS (medium) */) {
    unsigned hash = 0;  // src: GUESS (medium)
    BSCRC32_CRC_8Bytes(&hash, *keyPtr);
    unsigned h = hash;  // src: GUESS (medium)

    Entry* table;  // src: GUESS (medium)
    for (;;) {
        table = (Entry*)self->entries;
        if (table)
            break;
    grow:
        BSScatterTable_Resize_b6580(self);
    }

    unsigned mask = self->capacity - 1;  // src: GUESS (medium)
    Entry* slot = table + (h & mask);  // src: GUESS (medium)
    if (slot->next != nullptr) {
        Entry* cur = slot;  // src: GUESS (medium)
        unsigned long long k = *keyPtr;  // src: GUESS (medium)
        do {
            if (cur->key == k) {
                RefObj* oldVal = cur->val;  // src: GUESS (medium)
                RefObj* newVal = *valPtr;  // src: GUESS (medium)
                if (oldVal != newVal) {
                    if (newVal)
                        _InterlockedIncrement(&newVal->refCount);
                    cur->val = newVal;
                    if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1)
                        ((NiRefObject*)oldVal)->DeleteThis();
                }
                return 1;
            }
            cur = cur->next;
        } while (cur != (Entry*)self->sentinel);

        unsigned freeCount = self->free;  // src: GUESS (medium)
        Entry* freeEntry = nullptr;  // src: GUESS (medium)
        if (!freeCount)
            goto grow;

        unsigned cursor = self->good;  // src: GUESS (medium)
        do {
            cursor = (cursor - 1) & mask;
            self->good = cursor;
            Entry* cand = table + cursor;  // src: GUESS (medium)
            if (cand->next != nullptr)
                cand = freeEntry;
            freeEntry = cand;
        } while (!freeEntry);

        self->free = freeCount - 1;

        unsigned otherHash = 0;  // src: GUESS (medium)
        BSCRC32_CRC_8Bytes(&otherHash, slot->key);
        Entry* natural = table + (otherHash & (self->capacity - 1));  // src: GUESS (medium)
        if (slot == natural) {
            Entry* next = slot->next;  // src: GUESS (medium)
            freeEntry->key = *keyPtr;
            freeEntry->val = *valPtr;
            RefObj* v = *valPtr;  // src: GUESS (medium)
            if (v)
                _InterlockedIncrement(&v->refCount);
            freeEntry->val = v;
            freeEntry->next = next;
            slot->next = freeEntry;
        } else {
            for (Entry* i = natural->next; i != slot; i = i->next)  // src: GUESS (medium)
                natural = i;
            *freeEntry = *slot;
            natural->next = freeEntry;
            Entry* sentinel = (Entry*)self->sentinel;  // src: GUESS (medium)
            slot->key = *keyPtr;
            slot->val = *valPtr;
            RefObj* v = *valPtr;  // src: GUESS (medium)
            if (v)
                _InterlockedIncrement(&v->refCount);
            slot->val = v;
            slot->next = sentinel;
        }
    } else {
        Entry* sentinel = (Entry*)self->sentinel;  // src: GUESS (medium)
        slot->key = *keyPtr;
        slot->val = *valPtr;
        RefObj* v = *valPtr;  // src: GUESS (medium)
        if (v)
            _InterlockedIncrement(&v->refCount);
        slot->val = v;
        slot->next = sentinel;
        --self->free;
    }
    return 1;
}
