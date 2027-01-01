// name: bnet::SessionTokenRequest::`scalar deleting destructor'_1413b0910  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b04770: destroys the object and by the flag frees it; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// Dtor-style teardown: sets vtable, runs callback at +0x23030, tears down members, conditionally frees (size 0x23040).
#include "types/Struct_141328320.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141b04770[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b0910(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040);
    return self;
}
