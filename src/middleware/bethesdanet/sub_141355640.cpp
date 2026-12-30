// name: bnet::Mods::LookupCollectionRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af4328, releases the kept answer and destroys the base request; class named after the one behind it, LookupCollectionRequest)
// sub_141355640: class dtor body; sets vptr, runs callback at +0x23030, clears +0x23028, member dtor, tail-calls base dtor.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af4328[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_141355640(Struct_14134b620* self) {
    self->unk00 = bnet_Mods_LookupCollectionRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (fn)
        fn(self->ownedResource);
    self->ownedResource = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    return bnet_Request_dtor_283c0((char*)self);
}
