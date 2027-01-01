// name: bnet::Mods::CreateReleaseNotesRequest::Base::`scalar deleting destructor'_141351390  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af34b8: destroys the object and by the flag frees it; class named after the one behind it, CreateReleaseNotesRequest)
// sub_141351390: vtable-set, callback+member teardown, optional sized delete (flag bit 0)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af34b8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141351390(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    void (*fn)(void*);
    self->unk00 = bnet_Mods_CreateReleaseNotesRequest_Base_vftable;
    fn = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
