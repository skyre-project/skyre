// name: bnet::Mods::UpdateReleaseNotesRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af9af8: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14136f9e0: vtable reset, callback release at +0x23028/+0x23030, member teardown, optional sized free (flags&1)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141af34b8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14136f9e0(Struct_14134b620* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_Mods_CreateReleaseNotesRequest_Base_vftable;
        void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (function)
            function(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->textBuffers);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
        return self;
    } catch (...) {
        throw;
    }
}
