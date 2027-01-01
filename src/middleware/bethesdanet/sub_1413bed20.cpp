// name: bnet::Account::Request_141b07850::~Request_141b07850  // src: GUESS (confidence: medium) (sets the vtable 141b07850, releases the kept answer and destroys the base request; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b07850[];

extern "C" void sub_1413bed20(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_UpdateAccountRequest_Base_vftable);
}
