// name: BSScrapHashTable::Allocate  // src: GUESS (confidence: medium) (grow-once pow2 capacity sized table allocated from ScrapHeap, stores count/capacity fields)
// sub_1414e4be0: grow-once table allocate: capacity = next pow2 >= a2 (max 2^31), 0x18-byte entries, zero first qword of each.
#include "types/_nested.h"
struct ScrapHeap;

namespace {
// Struct_1414e4be0_table: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414e4be0_table {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414e4be0_table) == 0x18, "Struct_1414e4be0_table layout");
}
extern "C" unsigned long long* ScrapHeap_Allocate(ScrapHeap* heap /* src: GUESS (medium) */, unsigned long long size /* src: GUESS (medium) */, unsigned long long align /* src: GUESS (medium) */);  // 140cdf660

extern "C" void sub_1414e4be0(clib::BSTScatterTable* self /* src: GUESS (medium) */, unsigned int minCount /* src: GUESS (medium) */) {
    unsigned int capacity;  // src: GUESS (high)
    int shiftsLeft;  // src: GUESS (medium)
    Struct_1414e4be0_table* table;  // src: GUESS (medium)
    unsigned long long* entry;  // src: GUESS (medium)
    // Only allocate when nothing is stored yet (grow-once).
    if (minCount && !self->entries && !self->capacity) {
        capacity = 1;
        // Round up to the next power of two, capped at 2^31.
        for (shiftsLeft = 0x1F; capacity < minCount; capacity *= 2) {
            if (!shiftsLeft--)
                break;
        }
        table = (Struct_1414e4be0_table*)ScrapHeap_Allocate((ScrapHeap*)self->allocPad, 0x18ULL * capacity, 8);
        self->entries = table;
        if (table) {
            self->capacity = capacity;
            self->free = capacity;
            self->good = capacity;
            if (capacity) {
                // Zero the first qword of each 0x18-byte entry.
                entry = &table->next;
                do {
                    *entry = 0;
                    entry += 3;
                    --capacity;
                } while (capacity);
            }
        }
    }
}
