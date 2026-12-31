// name: bnet::Account::ExternalServiceRetrieveAccountRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b07f28, releases the kept answer and destroys the base request; class named after the one behind it, ExternalServiceRetrieveAccountRequest)
// sub_1413c22b0: destructor; clears vptr-slot callback, runs member dtor, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b07f28[];

extern "C" void sub_1413c22b0(Struct_141328320* self /* src: GUESS (high) */) noexcept {
    self->unk00 = bnet_Account_ExtServiceRetrieveAccountRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    return bnet_Request_dtor_283c0((char*)self);
}
