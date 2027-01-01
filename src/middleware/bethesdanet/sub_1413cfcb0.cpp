// name: bnet::Entitlements::ListCombinedRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b0a628: destroys the object and by the flag frees it; class from key combined-entitlements)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b0a5a0[];

extern "C" void* sub_1413cfcb0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Entitlements_ListCombinedRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
