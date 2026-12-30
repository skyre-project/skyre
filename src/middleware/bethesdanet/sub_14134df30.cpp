// name: bnet::Mods::CollectionRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af2bd8, releases the kept answer and destroys the base request; class from base of the collection requests)
// sub_14134df30: class dtor - set vptr, release +0x23028 via fn ptr at +0x23030, member dtor at +0x21fb8, tail-call base dtor.
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af2bd8[];

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_14134df30(Struct_14134b620* self) {
    self->unk00 = bnet_Mods_CollectionRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (fn)
        fn(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    return bnet_Request_dtor_283c0((char*)self);
}
