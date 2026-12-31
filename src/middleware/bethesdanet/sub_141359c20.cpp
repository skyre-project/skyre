// name: bnet::Mods::GetCuratedListRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af5188, releases the kept answer and destroys the base request; class named after the one behind it, GetCuratedListRequest)
// Destructor: resets vtable, invokes optional callback at +0x23030, runs member dtor at +0x21fb8, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af5188[];

extern "C" void sub_141359c20(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Mods_GetCuratedListRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
