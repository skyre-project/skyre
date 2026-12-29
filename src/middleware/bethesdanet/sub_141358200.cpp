// name: bnet::Mods::GetMinimalContentRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af4d10, releases the kept answer and destroys the base request; class named after the one behind it, GetMinimalContentRequest)
// sub_141358200: derived-class destructor (vtable store, optional callback release, sub-object dtor, base dtor tail-call)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af4d10[];

extern "C" void sub_141358200(Struct_14134b620* self) {
    self->unk00 = bnet_Mods_GetMinimalContentRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
}
