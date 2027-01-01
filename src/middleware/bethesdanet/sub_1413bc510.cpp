// name: bnet::Account::SessionValidateRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b06f28: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_1413bc510: deleting-style teardown; vptr store, callback at +0x23030, member dtors, optional sized free (0x23040).
#include "types/Struct_141328320.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b06ea0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413bc510(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_Account_SessionValidateRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040u);
    return self;
}
