// name: bnet::Account::RetrieveExternalAccountRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16790: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1414365c0: ctor/dtor shim -- sets vptr, runs callback+sub-dtors, optional sized free (a2&1).
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b16708[];

extern "C" void* sub_1414365c0(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_Account_RetrieveExternalAccountRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return self;
}
