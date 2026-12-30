// name: bnet::Mods::CollectionMediaRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af23b0, releases the kept answer and destroys the base request; class named after the one behind it, CollectionMediaRequest)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af23b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

// Destructor: reset vptr, invoke optional callback, destroy member, tail-call base dtor.
extern "C" void sub_14134b620(Struct_14134b620* self) {
    try {
        self->unk00 = bnet_Mods_CollectionMediaRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (fn)
            fn(self->ownedResource);
        self->ownedResource = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
    } catch (...) {
        throw;
    }
    return bnet_Request_dtor_283c0((char*)self);
}
