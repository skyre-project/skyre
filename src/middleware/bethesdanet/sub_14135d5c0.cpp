// name: bnet::Mods::ListCollectionRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af5c30, releases the kept answer and destroys the base request; class from base of the collection list requests)
// Destructor-style cleanup: reset vtable, release callback slot, clean member at +0x21fb8, tail-call base cleanup.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af5c30[];

extern "C" void sub_14135d5c0(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Mods_ListCollectionRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
