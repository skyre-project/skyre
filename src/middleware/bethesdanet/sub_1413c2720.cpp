// name: bnet::Account::ExternalServiceRetrieveAccountRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b07f28: destroys the object and by the flag frees it; class named after the one behind it, ExternalServiceRetrieveAccountRequest)
// sub_1413c2720: object teardown; sets vtable, runs hook, clears slot, member teardown, optional sized delete.
#include "types/Struct_14134b620.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141b07f28[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413c2720(Struct_14134b620* self /* src: GUESS (medium) */, char flag) {
    try {
        self->unk00 = bnet_Account_ExtServiceRetrieveAccountRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->unk23030);
        if (fn)
            fn(self->unk23028);
        self->unk23028 = 0;
        bnet_TextBuffers_Clear((void**)&self->unk21FB8);
        bnet_Request_dtor_283c0((char*)self);
        if (flag & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
