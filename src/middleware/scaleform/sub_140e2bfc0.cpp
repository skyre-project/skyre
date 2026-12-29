// name: GHashSetBase<GFxFontPackParams_GlyphKey>::add  // src: GUESS (confidence: low) (makes the table larger when needed and puts a glyph key into its chained place; the glyph packer uses it)
// Inserts an entry into a Scaleform open-addressed chained hash table (0x30-byte slots).
#include <stdint.h>

extern "C" void BSScatterTable_Resize_2e1c0(void* holder, void* a2, uint64_t minCount);  // 140e2e1c0

namespace {
struct Key24 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
};

struct PairRef {
    const Key24* key;
    const uint32_t* val;
};

struct Node {
    uint64_t next;
    uint64_t hash;
    Key24 key;
    uint32_t val;
    uint32_t pad;
};

struct Table {
    uint64_t count;
    uint64_t sizeMask;
    Node nodes[1];
};
}

extern "C" void sub_140e2bfc0(Table** holder /* src: GUESS (medium) */, void* a2, PairRef* a3, uint64_t a4) {
    Table* t = *holder;
    if (t) {
        uint64_t mask = t->sizeMask;
        if (t->count * 5 > 4 * mask + 4) {
            BSScatterTable_Resize_2e1c0(holder, a2, 2 * mask + 2);
        }
    } else {
        BSScatterTable_Resize_2e1c0(holder, a2, 8);
    }

    uint64_t idx = (*holder)->sizeMask & a4;
    ++(*holder)->count;
    Table* tab = *holder;
    Node* slot = &tab->nodes[idx];
    uint64_t next = slot->next;
    if (next == (uint64_t)-2) {
        slot->next = -1;
        slot->key = *a3->key;
        slot->val = *a3->val;
    } else {
        uint64_t mask = tab->sizeMask;
        uint64_t empty = idx;
        do {
            empty = (empty + 1) & mask;
        } while (tab->nodes[empty].next != (uint64_t)-2);

        uint64_t otherHash = slot->hash;
        Node* freeSlot = &tab->nodes[empty];
        if (otherHash == idx) {
            freeSlot->next = next;
            freeSlot->hash = slot->hash;
            freeSlot->key = slot->key;
            freeSlot->val = slot->val;
            slot->key = *a3->key;
            slot->val = *a3->val;
            slot->next = empty;
        } else {
            unsigned long long* prevNext = &tab->nodes[otherHash].next;
            for (uint64_t cur = *prevNext; cur != idx; cur = *prevNext) {
                prevNext = &tab->nodes[cur].next;
            }
            freeSlot->next = next;
            freeSlot->hash = slot->hash;
            freeSlot->key = slot->key;
            freeSlot->val = slot->val;
            *prevNext = empty;
            slot->key = *a3->key;
            slot->val = *a3->val;
            slot->next = -1;
        }
    }
    slot->hash = idx;
}
