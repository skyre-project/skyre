// name: bnet::Wallet::BalanceRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b00fc0, releases the kept answer and destroys the base request; class named after the one behind it, BalanceRequest)
// sub_14139d560: teardown - set vtable, invoke optional cleanup callback, clear slot, dtor member, tail-call base dtor.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b00fc0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_14139d560(Struct_141328320* self) {
    try {
        self->unk00 = bnet_Wallet_BalanceRequest_Base_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (f)
            f(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
    } catch (...) {
        throw;
    }
}
