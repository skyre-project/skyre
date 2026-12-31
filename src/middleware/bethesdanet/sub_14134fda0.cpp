// name: bnet::Mods::ContentRequest::Base::~Base_14134fda0  // src: GUESS (confidence: medium) (sets the vtable 141af30b0, releases the kept answer and destroys the base request; class from base of the content requests)
// sub_14134fda0: dtor - set vtable, call optional fn ptr member, clear it, dtor subobject, tail-call base dtor
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af30b0[];

extern "C" void sub_14134fda0(Struct_141328320* self) noexcept {
    try {
        self->unk00 = bnet_Mods_ContentRequest_Base_vftable;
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
