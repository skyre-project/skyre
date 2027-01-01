// name: bnet::Catalog::Request_141b18110::`scalar deleting destructor'_141440860  // src: GUESS (confidence: medium) (sets the vtable 141b18110, destroys the object and by the flag frees 0x23040 bytes; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b18110[];

extern "C" void* sub_141440860(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Catalog_ListBundlesRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
