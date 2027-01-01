// name: bnet::SessionResumeTokenRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b11448, releases the kept answer and destroys the base request; class named after the one behind it, SessionResumeTokenRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141b11448[];  // the vtable of the base class

extern "C" void sub_1414144d0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_SessionResumeTokenRequest_Base_vftable);
}
