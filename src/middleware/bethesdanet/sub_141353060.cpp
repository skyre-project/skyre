// name: bnet::Mods::GetContentStatsRequest::Base::`scalar deleting destructor'_141353060  // src: GUESS (confidence: medium) (sets the vtable 141af3bc0, destroys the object and by the flag frees 0x23040 bytes; class named after the one behind it, GetContentStatsRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af3bc0[];

extern "C" void* sub_141353060(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_GetContentStatsRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
