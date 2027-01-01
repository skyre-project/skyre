// name: bnet::Catalog::ItemRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b18ac8: destroys the object and by the flag frees it; class from a catalog request made by sub_1413d8220)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b18a40[];

extern "C" void* sub_1414438b0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Catalog_ItemRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23048);
    return self;
}
