// name: bnet::EventCallback::`scalar deleting destructor'_1412f5690  // src: GUESS (confidence: medium) (scalar deleting destructor (base dtor at +8, conditional sized delete of 0x6e0 bytes))
// sub_1412f5690: scalar deleting destructor (base dtor at +8, conditional sized delete of 0x6e0 bytes)
#include "types/bnet__CallbackBase.h"

extern "C" void bnet_Callback_dtor_8b440(void*);  // 14128b440
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412f5690(bnet__CallbackBase* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_Callback_dtor_8b440(&self->callable);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x6e0);
    return self;
}
