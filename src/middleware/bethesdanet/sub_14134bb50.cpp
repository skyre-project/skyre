// name: bnet::Mods::CollectionMediaRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af2438: destroys the object and by the flag frees it; class from error text of MediaUploadStatusRequest, url /ugcmods/v2/collection)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af23b0[];

extern "C" void* sub_14134bb50(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_CollectionMediaRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
