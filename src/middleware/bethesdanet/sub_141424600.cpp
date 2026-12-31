// name: bnet::Legal::ListDocumentsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b13948, releases the kept answer and destroys the base request; class named after the one behind it, ListDocumentsRequest)
// sub_141424600: derived-class destructor (vtable store, optional callback release, sub-dtor, tail-call base dtor)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" char DAT_141b13948[];

extern "C" void sub_141424600(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Legal_ListDocumentsRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
