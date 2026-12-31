// name: bnet::Mods::SearchContentListRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af80c8, releases the kept answer and destroys the base request; class named after the one behind it, SearchContentListRequest)
// Destructor: sets vptr, invokes optional callback (+0x23030) on +0x23028, clears it, runs member dtor, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af80c8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413674c0(Struct_141328320* self) noexcept {
    try {
        self->unk00 = bnet_Mods_SearchContentListRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    } catch (...) {
        throw;
    }
    return bnet_Request_dtor_283c0((char*)self);
}
