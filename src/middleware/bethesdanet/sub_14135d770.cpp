// name: bnet::Mods::ListAuthoredCollectionRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af5cb8: destroys the object and by the flag frees it; class from url /ugcmods/v2/collection/me, caller ListAuthoredCollection)
// Deleting-dtor style teardown: reset vtbl, flush callback, sub-dtors, optional free (flags&1).
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af5c30[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(void* self, unsigned size);  // 1415a743c

extern "C" void* sub_14135d770(Struct_141328320* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_Mods_ListCollectionRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            operator_delete_sized(self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
