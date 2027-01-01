// name: bnet::Mods::StartUploadRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8b88: destroys the object and by the flag frees it; class named after the one behind it, StartUploadRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af8b88[];

extern "C" void* sub_14136aff0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_StartUploadRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
