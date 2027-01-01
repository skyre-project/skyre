// name: bnet::Catalog::ItemRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b18a40, releases the kept answer and destroys the base request; class named after the one behind it, Catalog::ItemRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b18a40[];

extern "C" void sub_141443700(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Catalog_ItemRequest_Base_vftable);
}
