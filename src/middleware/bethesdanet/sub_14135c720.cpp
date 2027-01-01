// name: bnet::Mods::GetUploadStatusRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af58c8: destroys the object and by the flag frees it; class named after the one behind it, GetUploadStatusRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14135c720: vtable-set teardown of a large object; optional thunk when a2&1; returns self.
#include "types/Struct_141328320.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141af58c8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

namespace {
struct Guard {
    char* p;
    __forceinline ~Guard() {}
};
}

extern "C" char* sub_14135c720(Struct_141328320* self, unsigned flags) noexcept {
    Guard g = {(char*)self};
    self->unk00 = bnet_Mods_GetUploadStatusRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040u);
    return (char*)self;
}
