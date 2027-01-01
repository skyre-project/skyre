// name: bnet::Mods::SearchCollectionRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8360: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141368770: vtable-stamping cleanup; calls stored callback, member cleanups, optional free(this,0x23040)
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141af5c30[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141368770(Struct_141328320* self, unsigned flags) noexcept {
    try {
        self->unk00 = bnet_Mods_ListCollectionRequest_Base_vftable;
        void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (function)
            function(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if ((flags & 1) != 0)
            ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040);
        return (char*)self;
    } catch (...) {
        throw;
    }
}
