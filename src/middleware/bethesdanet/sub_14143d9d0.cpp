// name: bnet::Catalog::ListCategoryPathRequest::Base::~Base_14143d9d0  // src: GUESS (confidence: medium) (sets the vtable 141b178a0, releases the kept answer and destroys the base request; class named after the one behind it, ListCategoryPathRequest)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141b178a0[];

// Destructor: reset vtable, release optional handler at +0x23028/+0x23030, run member dtor, tail-call base dtor.
extern "C" void sub_14143d9d0(Struct_141328320* self) noexcept {
    self->unk00 = bnet_Catalog_ListCategoryPathRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
}
