// name: bnet::Mods::MediaUploadInitiateRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af7248: destroys the object and by the flag frees it; class named after the one behind it, MediaUploadInitiateRequest)
// Struct_141363840_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af7248[];

extern "C" void* sub_141363840(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_MediaUploadInitiateRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
