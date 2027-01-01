// name: bnet::Mods::LookupCollectionRequest::Base::`scalar deleting destructor'_1413556e0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af4328: destroys the object and by the flag frees it; class named after the one behind it, LookupCollectionRequest)
// sub_1413556e0: deleting-dtor-style teardown; vptr set, callback + member dtors, optional free(size 0x23040)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af4328[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413556e0(Struct_141328320* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_Mods_LookupCollectionRequest_Base_vftable;
        void (*f)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (f)
            f(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
