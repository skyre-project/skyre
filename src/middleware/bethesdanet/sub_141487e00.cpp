// name: bnet::Entitlements::FulfillFirstPartyRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b214f8: destroys the object and by the flag frees it; class from url /fulfillment/update_first_party_entitlements)
// Teardown of object at this: vtable reset, callback release, sub-object and base cleanup, optional free (flags&1).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141487e00(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_void_t_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
