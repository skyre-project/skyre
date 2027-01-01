// name: bnet::Account::RetrieveExternalAccountRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16708: destroys the object and by the flag frees it; class named after the one behind it, RetrieveExternalAccountRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// Scalar-deleting-style dtor: reset vtable, run callback, clean members, optionally free (flag bit0).
#include "types/Struct_141328320.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141b16708[];

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141436540(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Account_RetrieveExternalAccountRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x23040);
    return self;
}
