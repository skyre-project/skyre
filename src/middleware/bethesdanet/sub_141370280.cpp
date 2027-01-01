// name: bnet::Mods::UploadPartRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af9da0: destroys the object and by the flag frees it; class as in its named functions)
// sub_141370280: virtual teardown; set vtable, release member via vfunc, sub-teardowns, optional free(0x23040).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af9da0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141370280(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_Mods_UploadPartRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (f)
        f(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
