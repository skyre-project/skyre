// name: bnet::SessionTokenRequest::~SessionTokenRequest  // src: GUESS (confidence: medium) (sets the vtable 141b04770, releases the kept answer and destroys the base request; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];

extern "C" void sub_1413b07f0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_SessionAuthResult_vftable);
}
