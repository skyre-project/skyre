// name: bnet::Messages::ListRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141afc710, releases the kept answer and destroys the base request; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141afc710[];  // the vtable of the base class

extern "C" void sub_14137d0f0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Messages_ListRequest_Base_vftable);
}
