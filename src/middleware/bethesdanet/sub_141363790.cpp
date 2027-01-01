// name: bnet::Mods::MediaUploadInitiateRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141af7248, releases the kept answer and destroys the base request; class named after the one behind it, MediaUploadInitiateRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141af7248[];  // the vtable of the base class

extern "C" void sub_141363790(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_MediaUploadInitiateRequest_Base_vftable);
}
