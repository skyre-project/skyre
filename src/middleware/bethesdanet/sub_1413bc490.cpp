// name: bnet::Account::SessionValidateRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b06ea0: destroys the object and by the flag frees it; class named after the one behind it, SessionValidateRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141b06ea0[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_1413bc490(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_SessionValidateRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
