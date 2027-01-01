// name: bnet::Mods::ContentRequest::Base::`scalar deleting destructor'_14134fed0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af30b0: destroys the object and by the flag frees it; class from base of the content requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af30b0[];

extern "C" void* sub_14134fed0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ContentRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
