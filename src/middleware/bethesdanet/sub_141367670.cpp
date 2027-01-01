// name: bnet::Mods::SearchContentListRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8150: destroys the object and by the flag frees it; class from error text of SearchContentRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af80c8[];

extern "C" void* sub_141367670(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_SearchContentListRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
