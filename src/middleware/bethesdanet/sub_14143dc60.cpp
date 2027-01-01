// name: bnet::Catalog::ListCategoryPathRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b178a0: destroys the object and by the flag frees it; class named after the one behind it, ListCategoryPathRequest)
// Deleting-dtor style teardown: vtable reset, callback release, member/base cleanup, optional free.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b178a0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14143dc60(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Catalog_ListCategoryPathRequest_Base_vftable;
    void (*v)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (v)
        v(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
