// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, probes chain, overwrites existing key's value or claims a free slot, grows via sub_140bd)
// sub_140bd6480: BSTScatterTable<uint64_t, 56-byte value>::InsertOrAssign
#include <stdint.h>
struct Opaque_140bd6480_k;

extern "C" void BSScatterTable_Grow_db440(void* t);  // 140bdb440
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
extern "C" void* BSFixedString_ctor_b1040(void* dst, void* src);  // 140eb1040

namespace {
struct Value56 {
    uint64_t w[7];
};

struct Entry {
    void* key;
    Value56 val;
    Entry* next;
};

struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};
}  // namespace

extern "C" bool sub_140bd6480(Table* self, void* const* keyPtr, const Value56* val) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)*keyPtr);
    unsigned h = hash;

    for (;;) {
        Entry* table = self->entries;
        if (table) {
            uint32_t mask = self->capacity - 1;
            Entry* slot = &table[h & mask];
            if (!slot->next) {
                Entry* sent = self->sentinel;
                BSFixedString_ctor_b1040(&slot->key, (void*)keyPtr);
                slot->val = *val;
                slot->next = sent;
                --self->freeCount;
                return true;
            }

            Opaque_140bd6480_k* k = (Opaque_140bd6480_k*)(*keyPtr);
            Entry* cur = slot;
            do {
                if (cur->key == k) {
                    cur->val = *val;
                    return true;
                }
                cur = cur->next;
            } while (cur != self->sentinel);

            uint32_t fc = self->freeCount;
            Entry* freeSlot = nullptr;
            if (fc) {
                uint32_t lf = self->lastFree;
                do {
                    lf = (lf - 1) & mask;
                    self->lastFree = lf;
                    Entry* cand = &table[lf];
                    if (cand->next == nullptr)
                        freeSlot = cand;
                } while (!freeSlot);
                self->freeCount = fc - 1;
            }

            if (freeSlot) {
                unsigned existingHash;
                BSCRC32_CRC_8Bytes(&existingHash, (unsigned long long)slot->key);
                Entry* head = &table[existingHash & (self->capacity - 1)];
                if (slot == head) {
                    Entry* oldNext = slot->next;
                    BSFixedString_ctor_b1040(&freeSlot->key, (void*)keyPtr);
                    freeSlot->val = *val;
                    freeSlot->next = oldNext;
                    slot->next = freeSlot;
                } else {
                    Entry* prev = head;
                    for (Entry* i = head->next; i != slot; i = i->next)
                        prev = i;
                    *freeSlot = *slot;
                    prev->next = freeSlot;
                    Entry* sent = self->sentinel;
                    BSFixedString_ctor_b1040(&slot->key, (void*)keyPtr);
                    slot->val = *val;
                    slot->next = sent;
                }
                return true;
            }
        }
        BSScatterTable_Grow_db440(self);
    }
}
