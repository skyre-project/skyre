// name: BSTArrayBase_IndexToElement  // src: GUESS (confidence: low) (converts a pointer into the array to an index, then returns the element pointer or null based on cou)
// sub_1414cceb0: compute 16-byte-element index from *a3 - *self, call sub_1414ccb40, store element ptr or null to *out; returns out.
#include "types/_nested.h"

namespace {
// Struct_1414cceb0_elemPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414cceb0_elemPtr {
    void* element;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414cceb0_elemPtr) == 0x8, "Struct_1414cceb0_elemPtr layout");
}

extern "C" void BSTArray_RemoveRange_ccb40(void* self, unsigned int idx, unsigned int flag);  // 1414ccb40

extern "C" void** sub_1414cceb0(clib::BSTArray<void>* self, Struct_1414cceb0_elemPtr* out, Struct_1414cceb0_elemPtr* elemPtr /* src: GUESS (medium) */) {
    // element index: byte distance from the array base, divided by the 16-byte element size
    long long index = ((long long)elemPtr->element - (long long)self->data) >> 4;  // src: GUESS (medium)
    BSTArray_RemoveRange_ccb40(self, index, 1);
    if (self->size)
        out->element = (char*)self->data + ((unsigned long long)(unsigned int)index << 4);
    else
        out->element = 0;
    return (void**)out;
}
