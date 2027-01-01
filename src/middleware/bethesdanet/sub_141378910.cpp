// name: bnet::DownloadRequest::~DownloadRequest_141378910  // src: GUESS (confidence: medium) (Destructor body: set vtable, invoke optional callback at +0x23030, clear slot, member dtor, tail-call base dtor)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141afb810[];

extern "C" void sub_141378910(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_DownloadRequest_Base_vftable);
}
