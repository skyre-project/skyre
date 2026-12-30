// name: Sizing__mpSizer::~Sizing__mpSizer  // src: GUESS (confidence: medium) (runs a destructor body, then frees self only when a2 bit 0 is set scalar deleting destructor pattern)
// sub_140133fe0: calls sub_140134020, conditionally calls sub_1415a743c when bit 0 of a2 is set, returns a1.
#include "types/Sizing__mpSizer.h"
extern "C" void sub_140134020(void*);
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_140133fe0(Sizing__mpSizer* self, char freeFlag /* src: GUESS (medium) */) {
    sub_140134020((void*)self);
    if ((freeFlag & 1) != 0)
        operator_delete_sized((void*)self, 0x78);
    return (void*)self;
}
