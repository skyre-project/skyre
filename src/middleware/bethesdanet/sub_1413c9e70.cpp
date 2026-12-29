// name: bnet::Session::GameAccountExternalLinkRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16dd0: destroys the object and by the flag frees it; class from url /game-account/external-link)
// sub_1413c9e70: vtable set, optional callback, member cleanups, conditional free (deleting dtor shape)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413c9e70(Struct_141328320* self, char flags) {
    self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23048);
    return self;
}
