// name: bnet::Mods::GetCuratedListRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af5188: destroys the object and by the flag frees it; class named after the one behind it, GetCuratedListRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af5188[];

extern "C" void* sub_14135a1e0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_GetCuratedListRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
