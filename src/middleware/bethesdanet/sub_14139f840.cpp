// name: bnet::Wallet::ListWalletsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b015f8, releases the kept answer and destroys the base request; class named after the one behind it, ListWalletsRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b015f8[];

extern "C" void sub_14139f840(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_ListWalletsRequest_Base_vftable);
}
