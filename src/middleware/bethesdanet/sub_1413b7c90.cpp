// name: bnet::Account::CheckDisplayNameRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b05d48: destroys the object and by the flag frees it; class from url /accounts/check_display)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b7c90: destructor-like cleanup; calls saved callback, clears slot, runs member cleanups, frees if flag bit 0 set.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b05cc0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" char* sub_1413b7c90(Struct_14134b620* self, unsigned flags) noexcept {
    self->unk00 = bnet_Account_CheckDisplayNameRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    return (char*)self;
}
