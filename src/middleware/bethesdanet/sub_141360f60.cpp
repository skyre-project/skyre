// name: bnet::Mods::Request_141af6960::~Request_141af6960  // src: GUESS (confidence: medium) (sets the vtable 141af6960, releases the kept answer and destroys the base request; class from request class of unknown use)
// Deleting-style teardown: reset vtable, invoke optional callback, destroy member at +0x21fb8, tail-call base dtor.
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" char DAT_141af6960[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_141360f60(Struct_14134b620* self /* src: GUESS (medium) */) {
    try {
        self->unk00 = bnet_Mods_DownloadCollectionRequest_Base_vftable;
        void (*releaseFn)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (releaseFn)
            releaseFn(self->ownedResource);
        self->ownedResource = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
    } catch (...) {
        throw;
    }
    bnet_Request_dtor_283c0((char*)self);
}
