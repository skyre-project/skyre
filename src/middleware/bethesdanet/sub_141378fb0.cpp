// name: bnet::DownloadRequest::`scalar deleting destructor'_141378fb0  // src: GUESS (confidence: medium) (teardown of object at this (vtable reset, release +0x23028 via fn at +0x23030, member cleanup, optional sized free))
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141afb810[];

extern "C" void* sub_141378fb0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_DownloadRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
