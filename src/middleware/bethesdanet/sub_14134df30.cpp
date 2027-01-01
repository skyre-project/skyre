// name: bnet::Mods::CollectionRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af2bd8, releases the kept answer and destroys the base request; class from base of the collection requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141af2bd8[];  // the vtable of the base class

extern "C" void sub_14134df30(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_CollectionRequest_Base_vftable);
}
