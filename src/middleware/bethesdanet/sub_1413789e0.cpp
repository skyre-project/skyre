// name: bnet::DownloadToFileRequest::~DownloadToFileRequest_1413789e0  // src: GUESS (confidence: medium) (Destructor: vtable reset, optional hook call at +0x23030, member dtor at +0x21fb8, tail-call base dtor)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141afb810[];

extern "C" void sub_1413789e0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_DownloadRequest_Base_vftable);
}
