// name: bnet::Catalog::ListContentsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b186b0: destroys the object and by the flag frees it; class from url /catalog/catalog/contents)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b18628[];

extern "C" void* sub_141442360(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Catalog_ListContentsRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23058);
    return self;
}
