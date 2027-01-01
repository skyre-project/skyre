// name: bnet::Mods::StartUploadRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af8b88, releases the kept answer and destroys the base request; class named after the one behind it, StartUploadRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141af8b88[];  // the vtable of the base class

extern "C" void sub_14136af90(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_StartUploadRequest_Base_vftable);
}
