// name: bnet::Session::GameAccountGameCodeAuthRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16ea0: destroys the object and by the flag frees it; class as in its named functions)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413ca810: class dtor-like routine: set vtable, run cleanup callback, reset slot, base cleanup, optional free(this, 0x23048).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413ca810(void* a1, unsigned flags) noexcept {
    Struct_141328320* self = (Struct_141328320*)a1;
    self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 0x23048);
    return a1;
}
