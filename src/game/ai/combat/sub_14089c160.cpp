// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, probes chain for match, else takes free slot and assigns value; returns bool)
// sub_14089c160: BSTScatterTable<uint32_t, 2-byte value> insert or assign
#include <stdint.h>

struct ScatterTable;

extern "C" void BSTScatterTable_Resize_9e420(ScatterTable* self);  // 14089e420
extern "C" void BSCRC32_CRC_4Bytes(unsigned* out, unsigned long long key);  // 140ce2570

namespace {

struct Val2 {
    uint8_t b0;
    uint8_t b1;
};

struct Entry {
    uint32_t key;
    Val2 val;
    Entry* next;
};

}  // namespace

struct ScatterTable {
    uint32_t pad0;
    uint32_t size;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* table;
};

extern "C" bool sub_14089c160(ScatterTable* self, const uint32_t* key /* src: GUESS (high) */, const Val2* val /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hash, *key);
    unsigned h = hash;  // src: GUESS (medium)

    Entry* table;  // src: GUESS (medium)
    for (;;) {
        table = self->table;
        if (table) {
            uint32_t mask = self->size - 1;  // src: GUESS (medium)
            Entry* slot = &table[h & mask];  // src: GUESS (medium)
            if (!slot->next) {
                Entry* sent = self->sentinel;  // src: GUESS (medium)
                slot->key = *key;
                slot->val = *val;
                slot->next = sent;
                --self->freeCount;
                return true;
            }

            Entry* p = slot;  // src: GUESS (medium)
            do {
                if (p->key == *key) {
                    p->val = *val;
                    return true;
                }
                p = p->next;
            } while (p != self->sentinel);

            uint32_t fc = self->freeCount;  // src: GUESS (medium)
            Entry* freeSlot = nullptr;  // src: GUESS (medium)
            if (fc) {
                uint32_t lf = self->lastFree;  // src: GUESS (medium)
                do {
                    uint32_t idx = (lf - 1) & mask;  // src: GUESS (medium)
                    Entry* cand = &table[idx];  // src: GUESS (medium)
                    lf = idx;
                    self->lastFree = idx;
                    if (cand->next)
                        cand = freeSlot;
                    freeSlot = cand;
                } while (!freeSlot);
                self->freeCount = fc - 1;
                if (freeSlot) {
                    unsigned existingHash;  // src: GUESS (medium)
                    BSCRC32_CRC_4Bytes(&existingHash, slot->key);
                    Entry* head = &table[existingHash & (self->size - 1)];  // src: GUESS (medium)
                    if (slot == head) {
                        Entry* next = slot->next;  // src: GUESS (medium)
                        freeSlot->key = *key;
                        freeSlot->val = *val;
                        freeSlot->next = next;
                        slot->next = freeSlot;
                    } else {
                        for (Entry* cur = head->next; cur != slot; cur = cur->next)  // src: GUESS (medium)
                            head = cur;
                        *freeSlot = *slot;
                        head->next = freeSlot;
                        Entry* sent = self->sentinel;  // src: GUESS (medium)
                        slot->key = *key;
                        slot->val = *val;
                        slot->next = sent;
                    }
                    return true;
                }
            }
        }
        BSTScatterTable_Resize_9e420(self);
    }
}
