// name: bnet::Catalog::Request_141b17dd8::~Request_141b17dd8  // src: GUESS (confidence: medium) (sets the vtable 141b17dd8, releases the kept answer and destroys the base request; class from request class of unknown use)
// Destructor: vtable reset, optional callback at +0x23030, member dtor at +0x21fb8, then base dtor tail.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b17dd8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_14143f7d0(Struct_141328320* self) noexcept {
    try {
        self->unk00 = bnet_Catalog_GetBundleRequest_Base_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (f)
            f(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    } catch (...) {
        throw;
    }
    bnet_Request_dtor_283c0((char*)self);
}
