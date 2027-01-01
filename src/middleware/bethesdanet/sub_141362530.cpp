// name: bnet::Mods::SetContentOrderRequest::`scalar deleting destructor'  // src: GUESS (confidence: low) (vtable set, optional callback at +0x23030, member teardown, conditional free(this, 0x23040))
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_141362530(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
