// name: bnet::Mods::ListCategoriesRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af6508: destroys the object and by the flag frees it; class named after the one behind it, ListCategoriesRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af6508[];

extern "C" void* sub_14135fe40(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ListCategoriesRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
