// name: FindNextNonNullSlot  // src: GUESS (confidence: medium) (scans table row from *slotIndex to 4 for first non-null pointer, writes index back, returns found fl)
#include "skd_ints.h"
// sub_14155fed0: scans slots [*a3 .. 4] of row `row` (6 pointers per row) in the table at +8 for the first
// non-null entry; *a3 = its index. Returns true when a hit was recorded.
namespace {
struct Holder {
    void* pad0;
    void** table;
};
}

extern "C" bool sub_14155fed0(Holder* self, unsigned int row, int* slotIndex /* src: GUESS (medium) */) {
    int slot = *slotIndex;  // src: GUESS (medium)
    if (slot < 0 || slot >= 5) {
        slot = 0;
        *slotIndex = 0;
    }
    s64 idx = slot;  // src: GUESS (medium)
    do {
        if (self->table[6LL * row + idx] != 0) {
            *slotIndex = slot;
            slot = 5;
            idx = 5;
        }
        ++slot;
        ++idx;
    } while (slot < 5);
    if (slot == 5)
        *slotIndex = 0;
    return slot == 6;  // src: GUESS (low)
}
