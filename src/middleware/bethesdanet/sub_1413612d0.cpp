// name: bnet::Mods::Request_141af6960::`scalar deleting destructor'_1413612d0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af6960: destroys the object and by the flag frees it; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af6960[];

extern "C" void* sub_1413612d0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_DownloadCollectionRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
