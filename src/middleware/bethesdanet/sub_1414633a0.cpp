#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_8_1414633a0  // src: GUESS (confidence: medium) (sets the vtable 141b1cc40 and by the flag frees 8 bytes)
// Scalar deleting destructor: set vtable, conditionally free self (size 8), return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b1cc40[];

extern "C" void* sub_1414633a0(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *self = bnet_AsyncOperationHost_Base_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8u);
    return self;
}
