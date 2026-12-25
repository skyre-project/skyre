// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (upserts a uint16 key, refcounted value pair, replaces existing values, grows via sub_1404c08c0 when )
// sub_1404bfd30: scatter table insert/assign for (uint16_t, NiPointer<T>)
#include "types/NiRefObject.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1404bfd30_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404bfd30_vtbl {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404bfd30_vtbl) == 0x10, "Struct_1404bfd30_vtbl layout");
}

namespace {
struct RefObject {
    Struct_1404bfd30_vtbl* vtbl;
    volatile long refCount;
};

struct Entry {
    uint16_t key;
    uint16_t pad[3];
    RefObject* val;
    Entry* next;
};
}  // namespace

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t searchIndex;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

extern "C" void BSTScatterTable_uint16_t_uint64_t_Grow(void* self);  // 1404c08c0
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

extern "C" bool sub_1404bfd30(Table* self, uint16_t* key /* src: GUESS (medium) lookup key pointer */, RefObject** val /* src: GUESS (medium) value pointer to store */) {
    unsigned keyHash;  // src: GUESS (medium) hash of the lookup key
    BSCRC32_CRC_4Bytes(&keyHash, *key);
    unsigned bucketHash = keyHash;  // src: GUESS (medium) hash used to pick the home bucket

    Entry* entries;  // src: GUESS (medium) bucket array of the table
    for (;;) {
        entries = self->entries;
        if (entries)
            break;
    grow:
        BSTScatterTable_uint16_t_uint64_t_Grow(self);
    }

    uint32_t bucketMask = self->capacity - 1;  // src: GUESS (high) capacity is a power of two
    Entry* slot = &entries[bucketHash & bucketMask];  // src: GUESS (medium) home bucket for the key
    if (slot->next != nullptr) {
        Entry* probe = slot;  // src: GUESS (medium) walks the collision chain
        do {
            if (probe->key == *key) {
                RefObject* oldVal = probe->val;  // src: GUESS (medium) previously stored value
                RefObject* newVal = *val;  // src: GUESS (medium) value being stored
                if (oldVal != newVal) {
                    if (newVal)
                        _InterlockedIncrement(&newVal->refCount);
                    probe->val = newVal;
                    if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1) {
                        ((NiRefObject*)oldVal)->DeleteThis();
                    }
                }
                return true;
            }
            probe = probe->next;
        } while (probe != self->sentinel);

        uint32_t freeCount = self->freeCount;  // src: GUESS (medium) free slot budget
        Entry* freeSlot = nullptr;  // src: GUESS (medium) free entry found by backward scan
        if (freeCount == 0)
            goto grow;

        uint32_t idx = self->searchIndex;  // src: GUESS (medium) rolling scan position
        do {
            idx = (idx - 1) & bucketMask;
            self->searchIndex = idx;
            Entry* cand = &entries[idx];  // src: GUESS (low) scan candidate
            if (cand->next != nullptr)
                cand = freeSlot;
            freeSlot = cand;
        } while (!freeSlot);

        self->freeCount = freeCount - 1;
        if (!freeSlot)
            goto grow;

        unsigned slotHash;  // src: GUESS (medium) hash of the occupant's key
        BSCRC32_CRC_4Bytes(&slotHash, slot->key);
        Entry* naturalSlot = &entries[slotHash & (self->capacity - 1)];  // src: GUESS (medium) occupant's home bucket
        if (slot == naturalSlot) {
            Entry* next = slot->next;  // src: GUESS (medium) saved chain link
            freeSlot->key = *key;
            freeSlot->val = *val;
            RefObject* v = *val;  // src: GUESS (low) value being stored
            if (v)
                _InterlockedIncrement(&v->refCount);
            freeSlot->val = v;
            freeSlot->next = next;
            slot->next = freeSlot;
        } else {
            Entry* prev = naturalSlot;  // src: GUESS (medium) predecessor of slot in its chain
            for (Entry* p = naturalSlot->next; p != slot; p = p->next)  // src: GUESS (medium) chain walker
                prev = p;
            *freeSlot = *slot;
            prev->next = freeSlot;
            Entry* sent = self->sentinel;  // src: GUESS (medium) table sentinel
            slot->key = *key;
            slot->val = *val;
            RefObject* v = *val;  // src: GUESS (low) value being stored
            if (v)
                _InterlockedIncrement(&v->refCount);
            slot->val = v;
            slot->next = sent;
        }
    } else {
        Entry* sent = self->sentinel;  // src: GUESS (medium) table sentinel
        slot->key = *key;
        slot->val = *val;
        RefObject* v = *val;  // src: GUESS (low) value being stored
        if (v)
            _InterlockedIncrement(&v->refCount);
        slot->val = v;
        slot->next = sent;
        --self->freeCount;
    }
    return true;
}
