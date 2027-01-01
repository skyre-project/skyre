// name: bnet::MessageCallback::`scalar deleting destructor'_FunctionOnly  // src: GUESS (confidence: medium) (reset member at +0x8 via +0x10 callback, optional sized free (flag&1) of 0x340 bytes; returns this)
// sub_14141dae0: reset member at +0x8 via +0x10 callback, optional sized free (flag&1) of 0x340 bytes; returns this.
#include "types/Struct_141392550.h"
extern "C" void bnet_ReceivedMessage_dtor(void*);  // 14141d410
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14141dae0(Struct_141392550* self, unsigned flag) noexcept {
    bnet_ReceivedMessage_dtor(&self->message);
    void (*fn)(void*) = *(void (**)(void*))(&self->payloadDeleter);
    if (fn)
        fn(self->payload);
    self->payload = 0;
    if (flag & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x340);
    return self;
}
