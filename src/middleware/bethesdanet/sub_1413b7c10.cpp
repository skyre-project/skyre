// name: bnet::Account::CheckDisplayNameRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b05cc0: destroys the object and by the flag frees it; class named after the one behind it, CheckDisplayNameRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413b7c10: scalar-deleting-style teardown; resets vptr, runs member cleanups, conditional sized delete.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b05cc0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413b7c10(void* requestObj /* src: GUESS (medium) */, unsigned flags) noexcept {
    Struct_141328320* self = (Struct_141328320*)requestObj;
    self->unk00 = bnet_Account_CheckDisplayNameRequest_Base_vftable;
    void (*function)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned))&operator_delete_sized)(requestObj, 0x23040u);
    return requestObj;
}
