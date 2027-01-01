// name: Sizing__mpBoxSizer::~Sizing__mpBoxSizer  // src: GUESS (confidence: high) (calls the inner destructor, then frees self with size 0x80 when flags&1 is set)
// sub_140134ba0: calls sub_140134020(this); if (flags & 1) sub_1415a743c(this, 0x80); returns this.
#include "types/Sizing__mpBoxSizer.h"
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
extern "C" void sub_140134020(void*);

extern "C" void* sub_140134ba0(Sizing__mpBoxSizer* self, unsigned flags) {
    sub_140134020((void*)self);
    if ((flags & 1) != 0)
        operator_delete_sized((void*)self, 0x80u);
    return (void*)self;
}
