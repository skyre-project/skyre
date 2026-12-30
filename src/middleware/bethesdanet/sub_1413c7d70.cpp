// name: bnet::Session::GameAccountExternalLinkResolveRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16b68: destroys the object and by the flag frees it; class from url /game-account/external-link/resolve)
// sub_1413c7d70: deleting-capable dtor for a 0x23048-byte object (vtable 141b04770); conditional sized delete on bit 0 of a2.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413c7d70(Struct_14134b620* self, unsigned int flags /* src: GUESS (medium) */) {
    self->unk00 = bnet_HttpRequest_SessionAuthResult_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (fn)
        fn(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23048);
    return self;
}
