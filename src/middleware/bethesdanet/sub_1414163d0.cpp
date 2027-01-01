// name: bnet::Notifications::ListSystemRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b11a90: destroys the object and by the flag frees it; class named after the one behind it, ListSystemRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b11a90[];

extern "C" void* sub_1414163d0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Notifications_ListSystemRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
