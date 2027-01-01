// name: bnet::Mods::GetReleaseNotesRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af5570, releases the kept answer and destroys the base request; class named after the one behind it, GetReleaseNotesRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af5570[];

extern "C" void sub_14135b600(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_GetReleaseNotesRequest_Base_vftable);
}
