// name: bnet::Notifications::ListSystemRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b11b18: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141416450: dtor-style teardown of object at a1 (vtable store, callback, subobject dtor, optional free of size 0x23040)
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b11a90[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_141416450(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_Notifications_ListSystemRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x23040u);
    return (char*)self;
}
