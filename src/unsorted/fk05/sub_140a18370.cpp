// name: BSTScatterTable::Insert  // src: GUESS (confidence: medium) (hashes key, updates existing value on match, else allocates a free slot, rehashes via sub_140a195b0 )
// sub_140a18370: BSTScatterTable<uint64_t, uint8_t> insert or assign
#include <stdint.h>

namespace {
// Struct_140a18370_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a18370_value {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_140a18370_value) == 0x8, "Struct_140a18370_value layout");
}

namespace {

struct Entry {
    uint64_t key;
    uint8_t value;
    Entry* next;
};

struct Table {
    uint32_t pad00;
    uint32_t capacity;
    uint32_t freeCount;
    uint32_t lastFree;
    Entry* sentinel;
    uint64_t pad18;
    Entry* entries;
};

}  // namespace

extern "C" void BSTScatterTable_Resize_195b0(Table* self);  // 140a195b0
extern "C" unsigned long long BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0

namespace {

__forceinline Entry* alloc_free_entry(Table* self, Entry* entries, uint32_t mask) {
    uint32_t freeCount = self->freeCount;
    Entry* result = nullptr;
    if (freeCount) {
        uint32_t idx = self->lastFree;
        do {
            idx = (idx - 1) & mask;
            self->lastFree = idx;
            Entry* cand = &entries[idx];
            if (!cand->next) {
                result = cand;
            }
        } while (!result);
        self->freeCount = freeCount - 1;
    }
    return result;
}

}  // namespace

extern "C" bool sub_140a18370(Table* self, const uint64_t* key, const Struct_140a18370_value* value) {
    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, *key);
    unsigned h = hash;

    for (;;) {
        Entry* entries = self->entries;
        if (entries) {
            uint32_t mask = self->capacity - 1;
            Entry* slot = &entries[h & mask];
            if (!slot->next) {
                size_t k = *key;
                Entry* sent = self->sentinel;
                slot->key = k;
                slot->value = (const uint8_t)value->unk00;
                slot->next = sent;
                --self->freeCount;
                return true;
            }

            Entry* cur = slot;
            do {
                if (cur->key == *key) {
                    cur->value = (const uint8_t)value->unk00;
                    return true;
                }
                cur = cur->next;
            } while (cur != self->sentinel);

            Entry* freeSlot = alloc_free_entry(self, entries, mask);
            if (freeSlot) {
                unsigned otherHash;
                BSCRC32_CRC_8Bytes(&otherHash, slot->key);
                Entry* head = &entries[otherHash & (self->capacity - 1)];
                if (slot == head) {
                    uint64_t k = *key;
                    Entry* next = slot->next;
                    freeSlot->key = k;
                    freeSlot->value = (const uint8_t)value->unk00;
                    freeSlot->next = next;
                    slot->next = freeSlot;
                } else {
                    for (Entry* i = head->next; i != slot; i = i->next) {
                        head = i;
                    }
                    *freeSlot = *slot;
                    head->next = freeSlot;
                    uint64_t k = *key;
                    Entry* sent = self->sentinel;
                    slot->key = k;
                    slot->value = (const uint8_t)value->unk00;
                    slot->next = sent;
                }
                return true;
            }
        }
        BSTScatterTable_Resize_195b0(self);
    }
}
