// name: bnet::Entitlements::ListCombinedRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b0a628: destroys the object and by the flag frees it; class from key combined-entitlements)
// sub_1413cfcb0: object teardown (sets vtable, releases +0x23028 via fn at +0x23030, tears down members, optional sized free)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b0a5a0[];

extern "C" void* sub_1413cfcb0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Entitlements_ListCombinedRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
