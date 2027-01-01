// name: bnet::Mods::VerifiedCreatorCheckRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afa0d0: destroys the object and by the flag frees it; class named after the one behind it, VerifiedCreatorCheckRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141afa0d0[];

extern "C" void* sub_141371470(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_VerifiedCreatorCheckRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
