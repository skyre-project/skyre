// name: BSTScatterTable::InsertOrAssign  // src: GUESS (confidence: medium) (hash-bucket chain walk overwrites matching key's value, else takes a free slot and grows on failure)
// sub_140954e70: BSTScatterTable<uint64_t, Value16>::insert_or_assign
// Kit draft fk05, checked against the retail asm line by line (bucket = entries + 0x20 * (hash & (capacity-1)); chain walk
// to the sentinel at +0x10; free-slot scan from lastFree (+0xc) downwards; relocation of a foreign head; grow = the call at +0xb2).
#include <stdint.h>

namespace {
struct Value16 {
    uint64_t a;
    uint64_t b;
};

struct Entry {
    uint64_t key;
    Value16 value;
    Entry* next;
};
}  // namespace

namespace {
struct Table {
    uint32_t pad0;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}

extern "C" void BSTScatterTable_Grow_57200(Table* self);  // 140957200
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

extern "C" bool sub_140954e70(Table* self, const uint64_t* key /* src: GUESS (high) */, const Value16* val /* src: GUESS (high) */) {
    unsigned hash;  // src: GUESS (medium) hash of the key, used for bucket selection
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned h = hash;  // src: GUESS (medium) working copy of the hash for bucket indexing

    for (;;) {
        Entry* table = self->entries;
        if (table) {
            uint32_t mask = self->capacity - 1;  // src: GUESS (medium) bucket index mask
            Entry* slot = &table[h & mask];  // src: GUESS (medium) home bucket for the key
            if (slot->next != nullptr) {
                size_t k = *key;  // src: GUESS (medium) copy of the key for chain compare
                Entry* cur = slot;  // src: GUESS (medium) chain walk cursor
                do {
                    if (cur->key == k) {
                        cur->value = *val;
                        return true;
                    }
                    cur = cur->next;
                } while (cur != self->sentinel);

                uint32_t freeCount = self->freeCount;
                Entry* freeEntry = nullptr;  // src: GUESS (medium) free slot found by the downward scan
                if (freeCount != 0) {
                    uint32_t idx = self->lastFree;  // src: GUESS (medium) scan index, starts at lastFree
                    do {
                        idx = (idx - 1) & mask;
                        Entry* cand = &table[idx];  // src: GUESS (medium) candidate slot in the scan
                        self->lastFree = idx;
                        if (cand->next != nullptr)
                            cand = freeEntry;
                        freeEntry = cand;
                    } while (!freeEntry);
                    self->freeCount = freeCount - 1;
                }
                if (freeEntry != nullptr) {
                    unsigned otherHash;  // src: GUESS (medium) hash of the colliding occupant
                    BSCRC32_CRC_8Bytes(&otherHash, slot->key);
                    Entry* head = &table[otherHash & (self->capacity - 1)];  // src: GUESS (medium) home bucket of the occupant
                    if (slot == head) {
                        Entry* oldNext = slot->next;  // src: GUESS (medium) chain link saved before relinking
                        freeEntry->key = *key;
                        freeEntry->value = *val;
                        freeEntry->next = oldNext;
                        slot->next = freeEntry;
                    } else {
                        // occupant is foreign to this bucket: move it out, then take the slot
                        Entry* prev = head;  // src: GUESS (medium) predecessor of slot in the foreign chain
                        for (Entry* p = head->next; p != slot; p = p->next)
                            prev = p;
                        *freeEntry = *slot;
                        prev->next = freeEntry;
                        Entry* sent = self->sentinel;
                        slot->key = *key;
                        slot->value = *val;
                        slot->next = sent;
                    }
                    return true;
                }
            } else {
                Entry* sent = self->sentinel;
                slot->key = *key;
                slot->value = *val;
                slot->next = sent;
                --self->freeCount;
                return true;
            }
        }
        BSTScatterTable_Grow_57200(self);  // grow the table, then retry
    }
}
