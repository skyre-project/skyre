// name: bnet::Account::Request_141b07850::`scalar deleting destructor'_1413bee00  // src: GUESS (confidence: medium) (sets the vtable 141b07850, destroys the object and by the flag frees 0x23040 bytes; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b07850[];

extern "C" void* sub_1413bee00(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_UpdateAccountRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
