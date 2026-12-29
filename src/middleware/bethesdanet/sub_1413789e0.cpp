// name: bnet::DownloadToFileRequest::~DownloadToFileRequest_1413789e0  // src: GUESS (confidence: medium) (Destructor: vtable reset, optional hook call at +0x23030, member dtor at +0x21fb8, tail-call base dtor)
// Destructor: vtable reset, optional hook call at +0x23030, member dtor at +0x21fb8, tail-call base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141afb810[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413789e0(Struct_141328320* self) {
    self->unk00 = bnet_DownloadRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
}
