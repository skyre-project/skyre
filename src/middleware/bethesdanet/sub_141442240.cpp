// name: bnet::Catalog::ListContentsRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b18628: destroys the object and by the flag frees it; class named after the one behind it, ListContentsRequest)
// Struct_141442240_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b18628[];

extern "C" void* sub_141442240(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Catalog_ListContentsRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
