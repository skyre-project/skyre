// name: bnet::Entitlements::ListRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b09f20: destroys the object and by the flag frees it; class from url /entitlements/products/, caller Entitlements::List)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b09e98[];

extern "C" void* sub_1413ccb90(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Entitlements_ListRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
