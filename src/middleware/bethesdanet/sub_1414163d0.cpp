// name: bnet::Notifications::ListSystemRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b11a90: destroys the object and by the flag frees it; class named after the one behind it, ListSystemRequest)
// sub_1414163d0: class teardown (vtable reset, callback, member/base dtors, optional sized delete)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b11a90[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1414163d0(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    try {
        self->unk00 = bnet_Notifications_ListSystemRequest_Base_vftable;
        void (*cb)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (cb)
            cb(self->callback);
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
