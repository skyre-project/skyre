// name: bnet::Mods::VerifiedCreatorCheckRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141afa0d0, releases the kept answer and destroys the base request; class named after the one behind it, VerifiedCreatorCheckRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141afa0d0[];

extern "C" void sub_141371410(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_VerifiedCreatorCheckRequest_Base_vftable);
}
