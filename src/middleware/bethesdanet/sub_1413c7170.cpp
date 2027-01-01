// name: bnet::Session::GameAccountLinkResolveRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16a70: destroys the object and by the flag frees it; class from url /game-account/link/resolve)
// sub_1413c7170: class teardown; sets vptr, runs optional callback, member dtor, base dtor, conditional free(this, 0x23048).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];
extern "C" void* bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413c7170(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*cb)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (cb)
        cb(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23048);
    return (char*)self;
}
