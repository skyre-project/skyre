// name: bnet::Mods::MediaUploadRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af76b0: destroys the object and by the flag frees it; class from url media/upload)
// Teardown: resets vtable, runs optional callback, clears slot, tears down members, conditionally frees (this, 0x23040).
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141af7628[];

extern "C" char* sub_141364a50(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        self->unk00 = bnet_Mods_MediaUploadRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
        return (char*)self;
    } catch (...) {
        throw;
    }
}
