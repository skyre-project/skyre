// name: bnet::Mods::LookupContentRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af4878: destroys the object and by the flag frees it; class named after the one behind it, LookupContentRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141356c20: class ctor/dtor-style body: set vtable, run optional callback, reset slot, call two members, optionally free via thunk.
#include "types/Struct_141328320.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141af4878[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141356c20(Struct_141328320* self, unsigned flags) noexcept {
    self->unk00 = bnet_Mods_LookupContentRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040u);
    return self;
}
