// name: bnet::Account::DeviceAuthStartRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b065c0: destroys the object and by the flag frees it; class from url /v1/device-auth)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413ba220: virtual-table reset, callback+slot clear, two member cleanups, optional sized free.
#include "types/Struct_141328320.h"
#include "global_names.h"
extern "C" char DAT_141b063d0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413ba220(Struct_141328320* self, unsigned flags) noexcept {
    typedef void (*ReleaseFn)(void*);
    self->unk00 = bnet_Account_DeviceAuthRequest_Base_vftable;
    ReleaseFn function = *(ReleaseFn*)&self->callbackDeleter;
    if (function)
        function(self->callback);
    self->callback = 0;
    bnet_TextBuffers_Clear((void**)&self->jsonWriter);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040);
    return self;
}
