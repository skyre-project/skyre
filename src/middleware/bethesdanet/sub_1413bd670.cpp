// name: bnet::Account::QueryByEmailRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b072d8, releases the kept answer and destroys the base request; class named after the one behind it, QueryByEmailRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b072d8[];

extern "C" void sub_1413bd670(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_QueryByEmailRequest_Base_vftable);
}
