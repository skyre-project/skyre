// name: bnet::Mods::ListContentRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af5fe0, releases the kept answer and destroys the base request; class from base of the content list requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af5fe0[];

extern "C" void sub_14135e5e0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ListContentRequest_Base_vftable);
}
