// name: bnet::Entitlements::ListCombinedRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b0a5a0: destroys the object and by the flag frees it; class named after the one behind it, ListCombinedRequest)
// sub_1413cfc30: scalar deleting destructor (vtbl set, cb teardown, member dtors, optional free of 0x23040 bytes)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b0a5a0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413cfc30(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_Entitlements_ListCombinedRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
