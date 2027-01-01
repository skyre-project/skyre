// name: bnet::DeleteSessionResumeTokenRequest_Base  // src: GUESS (confidence: medium) (sets the vtable 141b11448, destroys the object and frees it; class named after the one behind it, SessionResumeTokenRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b11448[];

extern "C" void sub_141431480(bnet::Request* self) noexcept {
    if (!self)
        return;
    bnet::DestroyJsonRequest(self, bnet_SessionResumeTokenRequest_Base_vftable);
    bnet::Free(self);
}
