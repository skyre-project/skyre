// name: hkArrayBase::InsertGap  // src: GUESS (confidence: medium) (reserves one slot at *pos via sub_14105cac0, returns iterator into data)
// sub_14105cbc0: computes &data[(*pos - data)/8] after sub_14105cac0(self, idx, 1); writes it to *out if self->+0x10 != 0, else null; returns out.
#include "types/_nested.h"

namespace {
// Struct_14105cbc0_pos: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105cbc0_pos {
    void* current;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_14105cbc0_pos) == 0x8, "Struct_14105cbc0_pos layout");
}

extern "C" void BSTArray_RemoveRange_5cac0(void* self, unsigned int idx, unsigned int count);  // 14105cac0

extern "C" void** sub_14105cbc0(clib::BSTArray<void>* self, void** out /* src: GUESS (medium) result slot for the returned iterator */, Struct_14105cbc0_pos* pos /* src: GUESS (medium) pointer to the insertion element pointer */) {
    long long slot = ((char*)pos->current - (char*)self->data) >> 3;  // src: GUESS (medium) element index of *pos within data
    unsigned index = slot;  // src: GUESS (medium) truncated element index passed to sub_14105cac0
    BSTArray_RemoveRange_5cac0(self, index, 1);
    if (self->size) {
        *out = &((unsigned long long*)self->data)[(size_t)index];
        return out;
    }
    *out = 0;
    return out;
}
