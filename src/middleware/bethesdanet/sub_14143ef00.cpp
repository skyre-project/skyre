// name: bnet::Catalog::ListCategoryPathRequest::Base::~Base_14143ef00  // src: GUESS (confidence: medium) (sets the vtable 141b178a0, releases the kept answer and destroys the base request; class named after the one behind it, ListCategoryPathRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14143ef00: class teardown (vtable set, callback release, member dtor, optional free)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b178a0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" char* sub_14143ef00(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Catalog_ListCategoryPathRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        operator_delete_sized((char*)self, 0x23040);
    return (char*)self;
}
