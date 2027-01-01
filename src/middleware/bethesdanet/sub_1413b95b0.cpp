// name: bnet::Account::DeviceAuthRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b063d0, releases the kept answer and destroys the base request; class from base of the device-auth requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b063d0[];

extern "C" void sub_1413b95b0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_DeviceAuthRequest_Base_vftable);
}
