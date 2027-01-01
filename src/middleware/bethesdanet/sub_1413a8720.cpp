// name: bnet::SessionUpgradeRequest::~SessionUpgradeRequest  // src: GUESS (confidence: medium) (dtor: resets vtable, invokes optional callback, clears slot, destroys member at +0x21fb8, tail-calls base dtor)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b032b0[];

extern "C" void sub_1413a8720(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_SessionUpgradeRequest_Base_vftable);
}
