// name: bnet::Mods::CreateReleaseNotesRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af34b8, releases the kept answer and destroys the base request; class named after the one behind it, CreateReleaseNotesRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af34b8[];

extern "C" void sub_1413512f0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_CreateReleaseNotesRequest_Base_vftable);
}
