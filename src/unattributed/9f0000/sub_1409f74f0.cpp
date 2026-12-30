// name: BSTArray::Erase  // src: GUESS (confidence: medium) (converts iterator pointer to element index, calls a helper with flag 1, returns iterator to the elem)
#include "types/_nested.h"
#include "skd_ints.h"

namespace {
// Struct_1409f74f0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409f74f0_out {
    void* position;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409f74f0_out) == 0x8, "Struct_1409f74f0_out layout");
}

extern "C" void BSTArrayBase_ReleaseAndRemoveRange(void* self, unsigned int idx, unsigned int flag);  // 1409f7560

extern "C" void* sub_1409f74f0(clib::BSTArray<void>* self /* src: GUESS (medium) */, Struct_1409f74f0_out* out /* src: GUESS (medium) */, s64* pos /* src: GUESS (medium) */) {
    long long elemDiff = (*pos - (long long)self->data) >> 3;  // src: GUESS (medium) element index from pointer difference (8-byte elements)
    unsigned int idx = elemDiff;  // src: GUESS (medium)
    BSTArrayBase_ReleaseAndRemoveRange(self, idx, 1);
    if (self->size) {
        out->position = &((unsigned long long*)self->data)[(size_t)idx];
        return out;  // src: GUESS (low)
    } else {
        out->position = 0;
        return out;  // src: GUESS (low)
    }
}
