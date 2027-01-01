// name: bnet::DeleteSessionTokenRequest_1413b6f90  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];

extern "C" void sub_1413b6f90(bnet::Request* self) noexcept {
    if (!self)
        return;
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_SessionAuthResult_vftable);
    bnet::Free(self);
}
