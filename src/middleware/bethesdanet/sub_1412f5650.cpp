// name: bnet::EventCallback::`scalar deleting destructor'_1412f5650  // src: GUESS (confidence: medium) (scalar deleting destructor (dtor of +8 member, optional sized free of 0x6e0 bytes))
// sub_1412f5650: scalar deleting destructor (dtor of +8 member, optional sized free of 0x6e0 bytes)
#include "types/bnet__CallbackBase.h"

extern "C" void bnet_Callback_dtor_8b440(void* p);  // 14128b440
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412f5650(bnet__CallbackBase* self, unsigned flags) {
    bnet_Callback_dtor_8b440(&self->callable);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x6e0);
    return self;
}
