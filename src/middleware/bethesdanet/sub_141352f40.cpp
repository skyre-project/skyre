// name: bnet::Mods::GetContentStatsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af3bc0, releases the kept answer and destroys the base request; class named after the one behind it, GetContentStatsRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141af3bc0[];  // the vtable of the base class

extern "C" void sub_141352f40(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_GetContentStatsRequest_Base_vftable);
}
