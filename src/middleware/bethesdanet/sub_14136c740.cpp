// name: bnet::Mods::ContentRequest::Base::~Base_14136c740  // src: GUESS (confidence: medium) (sets the vtable 141af30b0, releases the kept answer and destroys the base request; class from base of the content requests)
// sub_14136c740: class dtor body: vtable set, optional callback, member teardown, conditional free.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af30b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" void* sub_14136c740(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_ContentRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        operator_delete_sized((char*)self, 0x23040);
    return self;
}
