// name: bnet::Mods::SearchCuratedListsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af87f8, releases the kept answer and destroys the base request; class named after the one behind it, SearchCuratedListsRequest)
// Destructor: resets vptr, invokes optional callback on +0x23028, clears it, destroys member at +0x21fb8, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af87f8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_14136a030(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Mods_SearchCuratedListsRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    return bnet_Request_dtor_283c0((char*)self);
}
