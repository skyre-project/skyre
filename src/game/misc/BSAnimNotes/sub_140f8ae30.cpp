// name: BSAnimNotes::ForwardToHandlerAndAccumulate  // src: GUESS (confidence: low) (loads self+0x2a0 handler, calls its virtual at +0x18 with count 4, adds result to handler+8)
// sub_140f8ae30: forwards a2 to obj->fn(+0x18) with count 4 and flag 1, then accumulates the result into obj->+8.
#include "skd_ints.h"

namespace {
// Struct_140f8ae30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
// Struct_140f8ae30_obj: the handler object at self+0x2A0; src: SHAPE (class not known)
struct Struct_140f8ae30_obj {
    unsigned char _pad_0[8];
    int position;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0xC];
    int (*unk18)(Struct_140f8ae30_obj*, s64, int, int*, int);  // 18
};
struct Struct_140f8ae30_self {
    unsigned char _pad_0[0x2A0];
    void* outputStream;  // 2A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140f8ae30_self) == 0x2A8, "Struct_140f8ae30_self layout");
}
extern "C" int sub_140f8ae30(Struct_140f8ae30_self* self /* src: GUESS (medium) */, s64 input /* src: GUESS (low) */) {
    Struct_140f8ae30_obj* obj = (Struct_140f8ae30_obj*)self->outputStream;
    int count = 4;  // src: GUESS (medium)  passed by pointer as the count argument
    int result = obj->unk18(obj, input, 4, &count, 1);  // src: GUESS (high)
    obj->position += result;
    return result;
}
