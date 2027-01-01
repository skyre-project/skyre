// name: bnet::Legal::ListDocumentsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b13948, releases the kept answer and destroys the base request; class named after the one behind it, ListDocumentsRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b13948[];

extern "C" void sub_141424600(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Legal_ListDocumentsRequest_Base_vftable);
}
