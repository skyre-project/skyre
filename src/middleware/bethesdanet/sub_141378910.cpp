// name: bnet::DownloadRequest::~DownloadRequest_141378910  // src: GUESS (confidence: medium) (Destructor body: set vtable, invoke optional callback at +0x23030, clear slot, member dtor, tail-call base dtor)
// Destructor body: set vtable, invoke optional callback at +0x23030, clear slot, member dtor, tail-call base dtor.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141afb810[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_141378910(Struct_14134b620* self /* src: GUESS (high) */) {
    self->unk00 = bnet_DownloadRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (f)
        f(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
}
