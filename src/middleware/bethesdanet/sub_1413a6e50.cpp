// name: bnet::DeleteRequest_1413a6e50  // src: GUESS (confidence: medium) (destroys the request, its kept answer and its base, and frees it)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b032b0[];

extern "C" void sub_1413a6e50(bnet::Request* self) noexcept {
    if (!self)
        return;
    bnet::DestroyJsonRequest(self, bnet_SessionUpgradeRequest_Base_vftable);
    bnet::Free(self);
}
