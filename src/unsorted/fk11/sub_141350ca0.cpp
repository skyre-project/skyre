// name: GetCurrentElementPtr  // src: GUESS (confidence: low) (selects heap or inline buffer by p0/p1 compare, returns element at stored index, stride 0xA0)
// sub_141350ca0: returns pointer to element at index [rcx+0x18] (stride 0xA0) from [rcx] or inline buffer [rcx+0x20]
#include <stdint.h>
#include "skd_ints.h"

namespace {
struct ElemA0 {
    char data[0xA0];
};

struct Container141350ca0 {
    ElemA0* p0;
    ElemA0* p1;
    uint64_t unk10;
    uint64_t index;
    ElemA0 inlineBuf[1];
};
}

extern "C" ElemA0* sub_141350ca0(Container141350ca0* self) {
    u64 idx = self->index;
    if (self->p0 != self->p1)
        return &self->p0[idx];
    return &self->inlineBuf[idx];
}
