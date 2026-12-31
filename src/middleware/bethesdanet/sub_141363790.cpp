// name: bnet::Mods::MediaUploadInitiateRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af7248, releases the kept answer and destroys the base request; class named after the one behind it, MediaUploadInitiateRequest)
// sub_141363790: class destructor; vptr set, optional callback at +0x23030, member dtor at +0x21fb8, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af7248[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_141363790(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Mods_MediaUploadInitiateRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f) {
        f(self->callback);
    }
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
