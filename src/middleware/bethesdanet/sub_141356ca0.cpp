// name: bnet::Mods::LookupContentRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af4900: destroys the object and by the flag frees it; class from url /ugcmods/v1/content lookup)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af4878[];

extern "C" void* sub_141356ca0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_LookupContentRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
