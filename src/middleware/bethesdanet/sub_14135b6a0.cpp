// name: bnet::Mods::GetReleaseNotesRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af5570: destroys the object and by the flag frees it; class named after the one behind it, GetReleaseNotesRequest)
// sub_14135b6a0: scalar-deleting-style teardown of a 0x23040-byte object (vtable reset, callback, two helpers, optional free)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af5570[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_14135b6a0(Struct_141328320* self, int flags) noexcept {
    try {
        self->unk00 = bnet_Mods_GetReleaseNotesRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040u);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
