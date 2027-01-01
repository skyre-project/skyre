// name: bnet::Mods::ListCollectionRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af5c30, releases the kept answer and destroys the base request; class from base of the collection list requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af5c30[];

extern "C" void sub_14135d5c0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ListCollectionRequest_Base_vftable);
}
