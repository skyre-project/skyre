// name: bnet::Account::ExternalServiceRetrieveAccountRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b07fb0: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_1413c27a0: object teardown; resets vtable, runs/clears stored callback, tears down sub-objects, optional free(size 0x23040) if a2&1.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b07f28[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413c27a0(Struct_141328320* self, unsigned flags /* src: GUESS (medium) */) noexcept {
    self->unk00 = bnet_Account_ExtServiceRetrieveAccountRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    return self;
}
