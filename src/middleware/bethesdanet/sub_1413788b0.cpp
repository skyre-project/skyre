// name: bnet::DownloadRequest::~DownloadRequest_1413788b0  // src: GUESS (confidence: medium) (Destructor: vtable store, optional callback at +0x23030, member dtor at +0x21fb8, tail-call base dtor)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void sub_1413788b0(bnet::Request* self) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
}
