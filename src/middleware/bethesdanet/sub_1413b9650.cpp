// name: bnet::Account::DeviceAuthRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b063d0: destroys the object and by the flag frees it; class from base of the device-auth requests)
// Scalar deleting destructor for the 0x23040-byte object: runs callback, base cleanup, optional free.
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" char DAT_141b063d0[];

extern "C" void* sub_1413b9650(Struct_14134b620* self, unsigned flag) noexcept {
    self->unk00 = bnet_Account_DeviceAuthRequest_Base_vftable;
    void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
    if (fn)
        fn(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->textBuffers);
    bnet_Request_dtor_283c0((char*)self);
    if (flag & 1)
        ((void (*)(char*, unsigned))&operator_delete_sized)((char*)self, 0x23040);
    return self;
}
