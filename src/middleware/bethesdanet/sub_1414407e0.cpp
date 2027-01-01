// name: bnet::Catalog::Request_141b18110::`scalar deleting destructor'_1414407e0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b18110: destroys the object and by the flag frees it; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b18110[];

extern "C" void* sub_1414407e0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Catalog_ListBundlesRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
