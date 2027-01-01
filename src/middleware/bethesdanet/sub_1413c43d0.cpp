// name: bnet::Account::Request_141b084f8::`scalar deleting destructor'_1413c43d0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b084f8: destroys the object and by the flag frees it; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b084f8[];

extern "C" void* sub_1413c43d0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_UpgradeAnonymousRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
