// name: bnet::Account::Request_141b084f8::`scalar deleting destructor'_1413c43d0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b084f8: destroys the object and by the flag frees it; class from request class of unknown use)
// sub_1413c43d0: deleting-style teardown of a 0x23040-byte object (vtable store, callback, member reset, optional free)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b084f8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413c43d0(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_Account_UpgradeAnonymousRequest_Base_vftable;
    void (*cb)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (cb)
        cb(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return (char*)self;
}
