// name: bnet::Mods::UpdateContentStatusRequest::`scalar deleting destructor'_141366200  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af7ae0: destroys the object and by the flag frees it; class from error text of UpdateContentRequest, url /ugcmods/v2/content/)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af30b0[];

extern "C" void* sub_141366200(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ContentRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
