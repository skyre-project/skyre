// name: bnet::Mods::ListAuthoredCollectionRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af5cb8: destroys the object and by the flag frees it; class from url /ugcmods/v2/collection/me, caller ListAuthoredCollection)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af5c30[];

extern "C" void* sub_14135d770(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ListCollectionRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
