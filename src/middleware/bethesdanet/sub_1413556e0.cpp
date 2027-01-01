// name: bnet::Mods::LookupCollectionRequest::Base::`scalar deleting destructor'_1413556e0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af4328: destroys the object and by the flag frees it; class named after the one behind it, LookupCollectionRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af4328[];

extern "C" void* sub_1413556e0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_LookupCollectionRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
