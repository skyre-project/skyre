// name: bnet::Mods::ListCollectionRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af5c30: destroys the object and by the flag frees it; class from base of the collection list requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af5c30[];

extern "C" void* sub_14135d6f0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ListCollectionRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
