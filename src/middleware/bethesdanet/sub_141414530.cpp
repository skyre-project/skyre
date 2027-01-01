// name: bnet::SessionResumeTokenRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b11448: destroys the object and by the flag frees it; class named after the one behind it, SessionResumeTokenRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141414530: teardown of 0x23040-byte object (vtbl set, release callback, sub-object dtor, optional delete thunk)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b11448[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141414530(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_SessionResumeTokenRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x23040);
    return (char*)self;
}
