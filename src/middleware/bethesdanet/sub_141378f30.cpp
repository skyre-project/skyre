// name: bnet::DownloadRequest::`scalar deleting destructor'_141378f30  // src: GUESS (confidence: medium) (sets the vtable, releases the answer, destroys the base request and by the flag frees the object)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_141378f30(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
