// name: BSTScatterTable_Insert  // src: GUESS (confidence: medium) (chained scatter table keyed by uint32 hashed slots, grows when full, refcounts stored value)
// sub_1409ca680: scatter table insert/update for uint32 key and refcounted object value
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1409ca680_oldVal: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409ca680_oldVal {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char entries[0x20];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk28[0x8];           // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1409ca680_oldVal) == 0x30, "Struct_1409ca680_oldVal layout");
}

namespace {
struct Table;
}

extern "C" void ClearEntriesAndFree(void* self);  // 1401c6630
extern "C" void ReleaseAllEntries(void* self);  // 1409cad00
extern "C" void BSTScatterTable_Resize_cbd30(void* self);  // 1409cbd30
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

namespace {
struct Entry {
    unsigned int key;
    unsigned int pad;
    volatile long* val;
    Entry* next;
};

struct Table {
    unsigned int pad0;
    unsigned int capacity;
    unsigned int freeCount;
    unsigned int freeIdx;
    Entry* sentinel;
    unsigned long long pad18;
    Entry* entries;
};
}

extern "C" bool sub_1409ca680(Table* self, unsigned int* keyPtr /* src: GUESS (medium) */, volatile long** valPtr /* src: GUESS (medium) */) {
    unsigned int hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *keyPtr);
    unsigned int keyHash = hash;  // src: GUESS (medium)

    Entry* entries;  // src: GUESS (high)
    for (;;) {
        entries = self->entries;
        if (entries)
            break;
    grow:
        BSTScatterTable_Resize_cbd30(self);
    }

    unsigned int mask = self->capacity - 1;  // src: GUESS (high)
    Entry* slot = &entries[keyHash & mask];  // src: GUESS (medium)
    if (slot->next != nullptr) {
        Entry* cur = &entries[keyHash & (self->capacity - 1)];  // src: GUESS (medium)
        do {
            if (cur->key == *keyPtr) {
                volatile long* newVal = *valPtr;  // src: GUESS (high)
                volatile Struct_1409ca680_oldVal* oldVal = (Struct_1409ca680_oldVal*)cur->val;  // src: GUESS (high)
                if (newVal != &oldVal->refCount) {
                    if (newVal)
                        _InterlockedIncrement(newVal);
                    cur->val = newVal;
                    // release the displaced object; destroy it when the last ref drops
                    if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1) {
                        ClearEntriesAndFree((char*)&oldVal->unk28);
                        ReleaseAllEntries((void**)&oldVal->entries);
                        reinterpret_cast<void (*)(__int64, unsigned int)>(&operator_delete_sized)((__int64)oldVal, 0x58);
                    }
                }
                return true;
            }
            cur = cur->next;
        } while (cur != self->sentinel);

        unsigned int fc = self->freeCount;  // src: GUESS (medium)
        Entry* freeSlot = nullptr;  // src: GUESS (medium)
        if (!fc)
            goto grow;
        unsigned int idx = self->freeIdx;  // src: GUESS (medium)
        do {
            idx = (idx - 1) & mask;
            self->freeIdx = idx;
            Entry* cand = &entries[idx];  // src: GUESS (low)
            if (cand->next != nullptr)
                cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);
        self->freeCount = fc - 1;
        if (!freeSlot)
            goto grow;

        unsigned int otherHash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&otherHash, slot->key);
        Entry* natural = &entries[otherHash & (self->capacity - 1)];  // src: GUESS (medium)
        if (slot == natural) {
            Entry* next = slot->next;  // src: GUESS (high)
            freeSlot->key = *keyPtr;
            freeSlot->val = *valPtr;
            if (*valPtr)
                _InterlockedIncrement(*valPtr);
            freeSlot->next = next;
            slot->next = freeSlot;
        } else {
            // walk the displaced chain to find the predecessor of slot
            for (Entry* i = natural->next; i != slot; i = i->next)  // src: GUESS (high)
                natural = i;
            *freeSlot = *slot;
            natural->next = freeSlot;
            Entry* sent = self->sentinel;  // src: GUESS (high)
            slot->key = *keyPtr;
            slot->val = *valPtr;
            if (*valPtr)
                _InterlockedIncrement(*valPtr);
            slot->next = sent;
        }
    } else {
        Entry* sent = self->sentinel;  // src: GUESS (high)
        slot->key = *keyPtr;
        slot->val = *valPtr;
        if (*valPtr)
            _InterlockedIncrement(*valPtr);
        slot->next = sent;
        --self->freeCount;
    }
    return true;
}
