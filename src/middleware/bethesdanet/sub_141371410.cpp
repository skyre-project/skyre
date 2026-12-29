// name: bnet::Mods::VerifiedCreatorCheckRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141afa0d0, releases the kept answer and destroys the base request; class named after the one behind it, VerifiedCreatorCheckRequest)
// Destructor: sets vptr, invokes optional release callback on +0x23028, clears it, destroys member at +0x21fb8, tail-calls base dtor.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141afa0d0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_141371410(Struct_141328320* self) {
    self->unk00 = bnet_Mods_VerifiedCreatorCheckRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
    if (fn)
        fn(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)&self->unk21FB8);
    return bnet_Request_dtor_283c0((char*)self);
}
