// name: bnet::Entitlements::ListRequest::Base::`scalar deleting destructor'_1413cdb70  // src: GUESS (confidence: medium) (sets the vtable 141b09e98, destroys the object and by the flag frees 0x23040 bytes; class named after the one behind it, Entitlements::ListRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b09e98[];

extern "C" void* sub_1413cdb70(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Entitlements_ListRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
