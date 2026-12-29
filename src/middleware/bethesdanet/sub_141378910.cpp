// name: bnet::DownloadRequest::~DownloadRequest_141378910  // src: GUESS (confidence: medium) (Destructor body: set vtable, invoke optional callback at +0x23030, clear slot, member dtor, tail-call base dtor)
// Destructor body: set vtable, invoke optional callback at +0x23030, clear slot, member dtor, tail-call base dtor.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141afb810[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_141378910(Struct_14134b620* a1) {
    a1->unk00 = bnet_DownloadRequest_Base_vftable;
    void (*f)(void*) = *(void (**)(void*))(&a1->unk23030);
    if (f)
        f(a1->unk23028);
    a1->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&a1->unk21FB8);
    bnet_Request_dtor_283c0((char*)a1);
}
