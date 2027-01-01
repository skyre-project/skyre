// name: bnet::Notifications::ListSystemRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b11a90, releases the kept answer and destroys the base request; class named after the one behind it, ListSystemRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141b11a90[];  // the vtable of the base class

extern "C" void sub_1414161a0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Notifications_ListSystemRequest_Base_vftable);
}
