// name: bnet::Mods::ContentMediaRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af2830: destroys the object and by the flag frees it; class named after the one behind it, ContentMediaRequest)
// Object teardown: reset vtable, call stored callback, destroy subobject, optionally free self (flag bit 0).
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141af2830[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14134cca0(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_ContentMediaRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x23040);
    return self;
}
