// name: bnet::Account::RetrieveExternalAccountRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16708: destroys the object and by the flag frees it; class named after the one behind it, RetrieveExternalAccountRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141b16708[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_141436540(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_RetrieveExternalAccountRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
