// name: bnet::Mods::ContentRequest::Base::~Base_14134fda0  // src: GUESS (confidence: medium) (sets the vtable 141af30b0, releases the kept answer and destroys the base request; class from base of the content requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af30b0[];

extern "C" void sub_14134fda0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ContentRequest_Base_vftable);
}
