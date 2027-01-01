// name: bnet::Mods::LookupContentRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af4878, releases the kept answer and destroys the base request; class named after the one behind it, LookupContentRequest)
// The destructor: lets go of the callback that nobody has taken and of the texts of the request.
#include "bnet_b_request.h"
#include "global_names.h"

extern "C" const char DAT_141af4878[];  // the vtable of the base class

extern "C" void sub_141356b80(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_LookupContentRequest_Base_vftable);
}
