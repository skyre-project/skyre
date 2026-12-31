// name: bnet::Wallet::ServerlessRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b01ef0, releases the kept answer and destroys the base request; class from base of the credit and debit requests)
// sub_1413a2c60: destructor; resets vptr, runs optional callback on owned ptr, destroys member, tail-calls base dtor
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b01ef0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413a2c60(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Wallet_ServerlessRequest_Base_vftable;
    void (*fp)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fp)
        fp(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
