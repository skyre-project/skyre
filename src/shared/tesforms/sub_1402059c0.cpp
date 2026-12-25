// name: BSScatterTable::Insert  // src: GUESS (confidence: medium) (chained hash nodes with a backward free-cursor scan and relocation match Bethesda's scatter-table in)
// sub_1402059c0: hash-map insert/update (key dword -> byte value), chained 16-byte nodes {key, val, next}; head slot reused
// when empty, else a free node is taken (probing backwards from the free cursor at +0xC) and the colliding node relocated; returns 1.
#include "types/_nested.h"
#include "array_element.h"

namespace {
// Struct_1402059c0_value: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402059c0_value {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
};
static_assert(sizeof(Struct_1402059c0_value) == 0x8, "Struct_1402059c0_value layout");
}

extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570
extern "C" void BSScrapHashTable_Resize(void* self);  // 1402062a0

namespace {
struct Ent {
    unsigned key;
    unsigned char val;
    unsigned char pad[3];
    Ent* next;
};
}

extern "C" char sub_1402059c0(clib::BSTScatterTableBody* self /* src: GUESS (high) */, unsigned* key /* src: GUESS (medium) */, Struct_1402059c0_value* value /* src: GUESS (medium) */) {
    unsigned hashed_key;  // src: GUESS (medium)
    BSCRC32_CRC_4Bytes(&hashed_key, *key);
    unsigned hash = hashed_key;  // src: GUESS (medium)
    for (;;) {
        char* buckets = (char*)self->entries;  // src: GUESS (medium)
        if (!buckets) {
            BSScrapHashTable_Resize(self);
            continue;
        }
        unsigned mask = self->capacity - 1;  // src: GUESS (medium)
        Ent* slot = ARRAY_ELEMENT(Ent, buckets, (hash & mask));  // src: GUESS (medium)
        if (slot->next) {
            Ent* probe = ARRAY_ELEMENT(Ent, buckets, (hash & (self->capacity - 1)));  // src: GUESS (medium)
            do {
                if (probe->key == *key) {
                    probe->val = value->unk00;
                    return 1;
                }
                probe = probe->next;
            } while (probe != (Ent*)self->sentinel);
            unsigned free_count = self->free;  // src: GUESS (medium)
            Ent* free_node = 0;  // src: GUESS (medium)
            if (!free_count) {
                BSScrapHashTable_Resize(self);
                continue;
            }
            unsigned free_cursor = self->good;  // src: GUESS (medium)
            Ent* candidate;  // src: GUESS (medium)
            do {
                candidate = ARRAY_ELEMENT(Ent, buckets, (mask & (free_cursor - 1)));
                free_cursor = mask & (free_cursor - 1);
                self->good = free_cursor;
                if (candidate->next)
                    candidate = free_node;
                free_node = candidate;
            } while (!candidate);
            self->free = free_count - 1;
            unsigned colliding_hash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&colliding_hash, slot->key);
            Ent* home = ARRAY_ELEMENT(Ent, buckets, (colliding_hash & (self->capacity - 1)));  // src: GUESS (medium)
            if (slot == home) {
                Ent* saved_next = slot->next;  // src: GUESS (medium)
                free_node->key = *key;
                free_node->val = value->unk00;
                free_node->next = saved_next;
                slot->next = free_node;
            } else {
                Ent* walk;  // src: GUESS (medium)
                for (walk = home->next; walk != slot; walk = walk->next)
                    home = walk;
                *free_node = *slot;
                home->next = free_node;
                Ent* head = (Ent*)self->sentinel;  // src: GUESS (medium)
                slot->key = *key;
                slot->val = value->unk00;
                slot->next = head;
            }
            return 1;
        } else {
            Ent* head = (Ent*)self->sentinel;  // src: GUESS (medium)
            slot->key = *key;
            slot->val = value->unk00;
            slot->next = head;
            --self->free;
            return 1;
        }
    }
}
