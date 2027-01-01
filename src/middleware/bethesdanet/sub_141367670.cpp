// name: bnet::Mods::SearchContentListRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8150: destroys the object and by the flag frees it; class from error text of SearchContentRequest)
// Dtor-style teardown: sets vtable, runs stored callback, tears down members, optional sized delete; returns this.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af80c8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141367670(Struct_141328320* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_Mods_SearchContentListRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, int))operator_delete_sized)((char*)self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
