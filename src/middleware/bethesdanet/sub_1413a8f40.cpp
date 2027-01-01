// name: bnet::SessionUpgradeRequest::`scalar deleting destructor'_1413a8f40  // src: GUESS (confidence: medium) (Destructor-style cleanup for a large object: reset vtable, release callback slot, run member cleanups, optional delete(size 0x23040))
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b032b0[];

extern "C" void* sub_1413a8f40(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_SessionUpgradeRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
