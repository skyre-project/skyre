#include "global_names.h"
// name: bnet::Object::`scalar deleting destructor'_141463010  // src: GUESS (confidence: medium) (sets the vtable 141b1d820 and by the flag frees the object)
// sub_141463010: scalar deleting destructor (set vtable; if (flags&1) sized delete(this,16); return this)
extern "C" char DAT_141b1d820[];
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141463010(void** self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    self[0] = bnet_std_Functional_IsReceiveComplete_Base_vftable;
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
