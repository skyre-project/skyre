// name: bnet::Entitlements::ListRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b09e98, releases the kept answer and destroys the base request; class named after the one behind it, Entitlements::ListRequest)
// sub_1413cc910: class dtor — reset vptr, invoke optional callback at +0x23030 on +0x23028, clear it, dtor member at +0x21fb8, tail-call base dtor.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b09e98[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

extern "C" void sub_1413cc910(Struct_14134b620* self) {
    try {
        self->unk00 = bnet_Entitlements_ListRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (fn)
            fn(self->ownedResource);
        self->ownedResource = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
        return bnet_Request_dtor_283c0((char*)self);
    } catch (...) {
        throw;
    }
}
