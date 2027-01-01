// name: bnet::Account::Request_141b07850::`scalar deleting destructor'_1413bee00  // src: GUESS (confidence: medium) (sets the vtable 141b07850, destroys the object and by the flag frees 0x23040 bytes; class from request class of unknown use)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b07850[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// Teardown for object at self: reset vtable, invoke+clear callback, run member cleanups, optional free when flags&1.
extern "C" void* sub_1413bee00(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Account_UpdateAccountRequest_Base_vftable;
    void (*cb)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (cb)
        cb(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
