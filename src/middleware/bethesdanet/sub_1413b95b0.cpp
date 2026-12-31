// name: bnet::Account::DeviceAuthRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b063d0, releases the kept answer and destroys the base request; class from base of the device-auth requests)
// sub_1413b95b0: derived-class destructor (vtable store, optional hook call, member dtor, base dtor tail-call)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b063d0[];

extern "C" void sub_1413b95b0(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Account_DeviceAuthRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
