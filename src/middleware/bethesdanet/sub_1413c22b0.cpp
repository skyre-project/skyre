// name: bnet::Account::ExternalServiceRetrieveAccountRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b07f28, releases the kept answer and destroys the base request; class named after the one behind it, ExternalServiceRetrieveAccountRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b07f28[];

extern "C" void sub_1413c22b0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_ExtServiceRetrieveAccountRequest_Base_vftable);
}
