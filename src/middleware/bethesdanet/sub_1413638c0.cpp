// name: bnet::Mods::MediaUploadInitiateRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af72d0: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_1413638c0: dtor-style teardown (vtable set, callback release, member cleanup, optional free of 0x23040-byte object)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af7248[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413638c0(Struct_141328320* self, unsigned flag) noexcept {
    try {
        self->unk00 = bnet_Mods_MediaUploadInitiateRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flag & 1)
            ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x23040);
        return (char*)self;
    } catch (...) {
        throw;
    }
}
