// name: bnet::Wallet::BalanceRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b00fc0: destroys the object and by the flag frees it; class named after the one behind it, BalanceRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scalar deleting destructor: resets vtable, runs optional callback, tears down members, frees if flag bit 0.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141b00fc0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14139d600(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Wallet_BalanceRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
