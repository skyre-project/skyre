// name: bnet::Mods::UpdateFirstPartyEntitlementsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afa9d8: destroys the object and by the flag frees it; class from url /ugcmods/v2/update_first_party_entitlements)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_141374140(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
