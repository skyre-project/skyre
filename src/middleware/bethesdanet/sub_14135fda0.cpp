// name: bnet::Mods::ListCategoriesRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af6508, releases the kept answer and destroys the base request; class named after the one behind it, ListCategoriesRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af6508[];

extern "C" void sub_14135fda0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ListCategoriesRequest_Base_vftable);
}
