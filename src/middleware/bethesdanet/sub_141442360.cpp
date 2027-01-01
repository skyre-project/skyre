// name: bnet::Catalog::ListContentsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b186b0: destroys the object and by the flag frees it; class from url /catalog/catalog/contents)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b18628[];

extern "C" char* sub_141442360(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_Catalog_ListContentsRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f)
        f(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23058);
    return (char*)self;
}
