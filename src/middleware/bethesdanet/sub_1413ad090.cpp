// name: bnet::Account::AccountLinkingRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b03a58: destroys the object and by the flag frees it; class named after the one behind it, AccountLinkingRequest)
// sub_1413ad090: deleting-dtor style teardown (vtable set, callback, member dtor, optional sized delete)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b03a58[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413ad090(Struct_141328320* self, unsigned int flags) noexcept {
    self->unk00 = bnet_Account_AccountLinkingRequest_Base_vftable;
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
