// name: bnet::Mods::ContentMediaRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af2830, releases the kept answer and destroys the base request; class named after the one behind it, ContentMediaRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2830[];

extern "C" void sub_14134cbe0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ContentMediaRequest_Base_vftable);
}
