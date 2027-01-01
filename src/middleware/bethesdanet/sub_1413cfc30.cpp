// name: bnet::Entitlements::ListCombinedRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b0a5a0: destroys the object and by the flag frees it; class named after the one behind it, ListCombinedRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b0a5a0[];

extern "C" void* sub_1413cfc30(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Entitlements_ListCombinedRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
