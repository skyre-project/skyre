// name: bnet::Mods::GetMinimalContentRequest::Base::`scalar deleting destructor'_141358320  // src: GUESS (confidence: medium) (sets the vtable 141af4d10, destroys the object and by the flag frees 0x23040 bytes; class named after the one behind it, GetMinimalContentRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af4d10[];

extern "C" void* sub_141358320(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_GetMinimalContentRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
