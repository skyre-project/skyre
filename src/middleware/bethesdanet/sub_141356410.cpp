// name: bnet::Mods::GetCollectionRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af4570: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af2bd8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// Clears vptr, invokes stored callback at +0x23030, zeroes +0x23028, tears down members, optional sized free.
extern "C" char* sub_141356410(Struct_141328320* self, unsigned int flags) noexcept {
    try {
        self->unk00 = bnet_Mods_CollectionRequest_Base_vftable;
        void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (function)
            function(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flags & 1)
            ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
