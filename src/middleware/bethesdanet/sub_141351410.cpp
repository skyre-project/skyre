// name: bnet::Mods::CreateReleaseNotesRequest::Base::`scalar deleting destructor'_141351410  // src: GUESS (confidence: medium) (sets the vtable 141af34b8, destroys the object and by the flag frees 0x23040 bytes; class named after the one behind it, CreateReleaseNotesRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af34b8[];

extern "C" void* sub_141351410(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_CreateReleaseNotesRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
