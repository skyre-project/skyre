// name: bnet::DownloadRequest::`scalar deleting destructor'_1413790b0  // src: GUESS (confidence: medium) (vtable-store + fn-ptr callback teardown, conditional free thunk; returns this)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_1413790b0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
