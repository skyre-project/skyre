// name: bnet::Mods::GetUploadStatusRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af58c8, releases the kept answer and destroys the base request; class named after the one behind it, GetUploadStatusRequest)
// The destructor: lets go of the callback that nobody has taken and of the texts of the request.
#include "bnet_b_request.h"
#include "global_names.h"

extern "C" const char DAT_141af58c8[];  // the vtable of the base class

extern "C" void sub_14135c4c0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_GetUploadStatusRequest_Base_vftable);
}
