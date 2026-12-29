// name: bnet::DownloadRequest::`scalar deleting destructor'_141378fb0  // src: GUESS (confidence: medium) (teardown of object at this (vtable reset, release +0x23028 via fn at +0x23030, member cleanup, optional sized free))
// sub_141378fb0: teardown of object at this (vtable reset, release +0x23028 via fn at +0x23030, member cleanup, optional sized free)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141afb810[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141378fb0(Struct_141328320* self, char flags /* src: GUESS (medium) */) {
    self->unk00 = bnet_DownloadRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040u);
    return self;
}
