// name: bnet::TitleStorageGetRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afcba0: destroys the object and by the flag frees it; class named after the one behind it, TitleStorageGetRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141afcba0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// Scalar-deleting-style teardown: reset vtable, run stored callback, clear slot, release sub-objects, optional free(size 0x23040).
extern "C" char* sub_14137fc40(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_TitleStorageGetRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040);
    return (char*)self;
}
