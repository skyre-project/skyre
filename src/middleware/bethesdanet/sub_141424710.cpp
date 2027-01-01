// name: bnet::Legal::ListDocumentsRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b13948: destroys the object and by the flag frees it; class named after the one behind it, ListDocumentsRequest)
// sub_141424710: class dtor body (vtable set, callback release, member teardown, optional delete)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b13948[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141424710(Struct_141328320* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_Legal_ListDocumentsRequest_Base_vftable;
        void (*cb)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (cb)
            cb(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
        return self;
    } catch (...) {
        throw;
    }
}
