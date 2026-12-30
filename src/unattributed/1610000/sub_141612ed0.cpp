// name: PathStack_Pop  // src: GUESS (confidence: low) (decrements count at +0x78, emits a float record on underflow, else pops via sub_141613100 and return)
// sub_141612ed0: decrement stack count at +0x78; if it goes negative, write a float record to a2, else pop via sub_141613100.
#include "types/Struct_141612df0.h"

namespace {
// Struct_141612ed0_record_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141612ed0_record_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141612ed0_record_2) == 0x18, "Struct_141612ed0_record_2 layout");
}

namespace {
// Struct_141612ed0_record: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141612ed0_record {
    float current;                        // 00  src: GUESS (medium)
    float start;                        // 04  src: GUESS (medium)
    float negDelta;                        // 08  src: GUESS (low)
    int curve;                          // 0C  src: GUESS (medium)
    int flags;                          // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_141612ed0_record) == 0x18, "Struct_141612ed0_record layout");
}
extern "C" unsigned long long SearchResultsPage_SetFocusIndex(void* self, void* range, int focusIndex);  // 141613100

extern "C" bool sub_141612ed0(Struct_141612df0* self /* src: GUESS (medium) */, Struct_141612ed0_record* record /* src: GUESS (medium) */) {
    int stackCount = self->focusedRow;  // src: GUESS (medium)
    int newCount = stackCount - 1;  // src: GUESS (medium)
    if (newCount < 0) {
        // Underflow: emit a float record from the current value and the per-step delta.
        float savedX = record->current;  // src: GUESS (low)
        int flags = 0x3E800000;  // src: GUESS (low)
        float negDelta = -((float)stackCount * self->unk7C);  // src: GUESS (low)
        float newX;  // src: GUESS (low)
        if (record->current == negDelta) {
            flags = 0;
            newX = -((float)stackCount * self->unk7C);
        } else {
            newX = record->current;
        }
        record->current = newX;
        *(unsigned long long*)((Struct_141612ed0_record_2*)record)->unk14 = 0;
        record->start = savedX;
        record->negDelta = negDelta;
        record->flags = flags;
        record->curve = 1;
        return true;
    }
    if (newCount != stackCount) {
        unsigned int base = self->focusedColumn;  // src: GUESS (low)
        self->focusedRow = newCount;
        // Pop path: store the new count, then reposition via the focus-index helper.
        SearchResultsPage_SetFocusIndex(self, record, base + 4 * (unsigned int)newCount);
        stackCount = self->focusedRow;
    }
    return stackCount == 0;  // src: GUESS (low)
}
