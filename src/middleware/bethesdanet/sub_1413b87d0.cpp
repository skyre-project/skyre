// name: bnet::Account::SimpleRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b06038, releases the kept answer and destroys the base request; class from base of the link and linkable requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141b06038[];  // the vtable of the base class

extern "C" void sub_1413b87d0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_bool_vftable);
}
