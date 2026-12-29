// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes a uint32 key, probes buckets, inserts or replaces the NiPointer value, grows on full)
// sub_1402a2a20: BSTScatterTable<uint32_t, NiPointer<T>> insert / assign
#include "polymorphic_object.h"
#include <stdint.h>
#include <intrin.h>

namespace {
struct RefObj {
    void (**vtbl)(RefObj*, unsigned int);
    volatile long refCount;
};

struct Entry {
    unsigned int key;
    unsigned int pad;
    RefObj* val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t freeOffset;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

__forceinline void ConstructEntry(Entry* dst, const unsigned int* key, RefObj* const* val, Entry* next) {
    unsigned int k = *key;
    dst->key = k;
    RefObj* v = *val;
    dst->val = v;
    v = *val;
    if (v)
        _InterlockedIncrement(&v->refCount);
    dst->val = v;
    dst->next = next;
}
}  // namespace

extern "C" void BSTScatterTable_Resize_a2ec0(Table* self);  // 1402a2ec0
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1402a2a20(Table* self, const unsigned int* keyPointer /* src: GUESS (medium) */, RefObj* const* valuePtr /* src: GUESS (medium) */) {
    unsigned int entryHash;
    BSCRC32_CRC_4Bytes(&entryHash, *keyPointer);
    unsigned int hash = entryHash;

    for (;;) {
        Entry* table = self->entries;
        if (table) {
            uint32_t mask = self->capacity - 1;
            Entry* slot = &table[hash & mask];
            if (!slot->next) {
                ConstructEntry(slot, keyPointer, valuePtr, self->sentinel);
                --self->freeCount;
                return true;
            }

            Entry* cur = slot;
            do {
                if (cur->key == *keyPointer) {
                    RefObj* oldVal = cur->val;
                    RefObj* newVal = *valuePtr;
                    if (oldVal != newVal) {
                        if (newVal)
                            _InterlockedIncrement(&newVal->refCount);
                        cur->val = newVal;
                        if (oldVal && _InterlockedExchangeAdd(&oldVal->refCount, -1) == 1)
                            ((PolymorphicObject*)oldVal)->DeletingDtor(1);
                    }
                    return true;
                }
                cur = cur->next;
            } while (cur != self->sentinel);

            uint32_t freeCount = self->freeCount;
            Entry* freeSlot = nullptr;
            if (freeCount) {
                uint32_t idx = self->freeOffset;
                do {
                    idx = (idx - 1) & mask;
                    self->freeOffset = idx;
                    Entry* cand = &table[idx];
                    if (!cand->next)
                        freeSlot = cand;
                } while (!freeSlot);
                self->freeCount = freeCount - 1;
            }

            if (freeSlot) {
                unsigned int occupantHash;
                BSCRC32_CRC_4Bytes(&occupantHash, slot->key);
                Entry* natural = &table[occupantHash & (self->capacity - 1)];
                if (slot == natural) {
                    ConstructEntry(freeSlot, keyPointer, valuePtr, slot->next);
                    slot->next = freeSlot;
                } else {
                    Entry* prev = natural;
                    for (Entry* i = natural->next; i != slot; i = i->next)
                        prev = i;
                    *freeSlot = *slot;
                    prev->next = freeSlot;
                    ConstructEntry(slot, keyPointer, valuePtr, self->sentinel);
                }
                return true;
            }
        }
        BSTScatterTable_Resize_a2ec0(self);
    }
}
