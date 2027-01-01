#include "bs_bnet_operation.h"
// name: bnet::AsyncOperationProxy::`scalar deleting destructor'  // src: EXE (RTTI: vtable slot 3 of bnet::AsyncOperationProxy; destroys the member at +0x10 and by the flag frees 0x28 bytes)
// Scalar deleting destructor: member dtor at +0x10, optional sized delete (0x28), returns this.

extern "C" void bnet_EventConnection_Disconnect(void* p);  // 141290b50
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141290ca0(bnet::AsyncOperationProxy* self /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) {
    bnet_EventConnection_Disconnect(&self->link);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x28u);
    return self;
}
