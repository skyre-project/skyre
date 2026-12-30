// name: bnet::Mods::ListContentRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af5fe0, releases the kept answer and destroys the base request; class from base of the content list requests)
// sub_14135e5e0: class dtor - set vtable, optional callback at +0x23030(+0x23028), member dtor +0x21fb8, base dtor tail-call.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af5fe0[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_14135e5e0(Struct_14134b620* self) {
    self->unk00 = bnet_Mods_ListContentRequest_Base_vftable;
    void (*releaseFn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (releaseFn) {
        releaseFn(self->unk23028);
    }
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
}
