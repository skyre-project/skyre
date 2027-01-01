// name: bnet::Mods::GetMinimalContentRequest::Base::`scalar deleting destructor'_1413582a0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af4d10: destroys the object and by the flag frees it; class named after the one behind it, GetMinimalContentRequest)
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af4d10[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// Object cleanup: reset vtable, call+clear stored callback, member cleanups, optional free.
extern "C" void* sub_1413582a0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_GetMinimalContentRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
