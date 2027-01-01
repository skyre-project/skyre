// name: bnet::Account::QueryByEmailRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b07360: destroys the object and by the flag frees it; class from key email_address)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b072d8[];

extern "C" void* sub_1413bd800(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_QueryByEmailRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
