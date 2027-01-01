// name: bnet::Account::LinkRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b075e0: destroys the object and by the flag frees it; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// Destructor-like teardown: sets vtable, invokes stored callback, tears down members, optionally calls sub_1415a743c.
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141b06038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" void* sub_1413be6f0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_bool_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        operator_delete_sized((char*)self, 0x23048);
    return self;
}
