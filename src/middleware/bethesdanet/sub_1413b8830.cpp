// name: bnet::Account::SimpleRequest::Base::`scalar deleting destructor'_1413b8830  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b06038: destroys the object and by the flag frees it; class from base of the link and linkable requests)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b8830: vtable-set teardown; callback on +0x23028/+0x23030, two helper calls, optional sub_1415a743c(self,0x23040) when a2&1; returns self.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b06038[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b8830(Struct_141328320* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_HttpRequest_bool_vftable;
        void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (function)
            function(self->callback);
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
