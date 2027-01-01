// name: bnet::Mods::UploadPartRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af9da0, releases the kept answer and destroys the base request; class as in its named functions)
// The destructor: lets go of the callback that nobody has taken and of the texts of the request.
#include "bnet_b_request.h"
#include "global_names.h"

extern "C" const char DAT_141af9da0[];  // the vtable of the base class

extern "C" void sub_141370220(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_UploadPartRequest_Base_vftable);
}
