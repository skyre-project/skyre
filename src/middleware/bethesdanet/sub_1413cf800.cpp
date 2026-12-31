// name: bnet::Entitlements::ListCombinedRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b0a5a0, releases the kept answer and destroys the base request; class named after the one behind it, ListCombinedRequest)
// Destructor: sets vtable, invokes+clears the callback slot at +0x23028/+0x23030, tears down member at +0x21fb8, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" char DAT_141b0a5a0[];

extern "C" void sub_1413cf800(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Entitlements_ListCombinedRequest_Base_vftable;
    void (*v)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (v)
        v(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
