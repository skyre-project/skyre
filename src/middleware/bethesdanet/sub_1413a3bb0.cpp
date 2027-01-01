// name: bnet::Wallet::ServerlessDebitRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b02120: destroys the object and by the flag frees it; class from the error texts of its answer handler)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b01ef0[];

// Dtor-style teardown: vtable reset, callback release, sub-object dtors, optional sized delete.
extern "C" char* sub_1413a3bb0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Wallet_ServerlessRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return (char*)self;
}
