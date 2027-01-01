// name: bnet::Mods::StartUploadRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8b88: destroys the object and by the flag frees it; class named after the one behind it, StartUploadRequest)
// sub_14136aff0: class teardown; sets vptr, runs stored callback, member teardown, optional delete (flags&1).
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141af8b88[];

extern "C" void* sub_14136aff0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_StartUploadRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040u);
    return self;
}
