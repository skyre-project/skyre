// name: bnet::Account::Request_141b084f8::~Request_141b084f8  // src: GUESS (confidence: medium) (sets the vtable 141b084f8, releases the kept answer and destroys the base request; class from request class of unknown use)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b084f8[];

extern "C" void sub_1413c4330(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_UpgradeAnonymousRequest_Base_vftable);
}
