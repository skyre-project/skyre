// name: bnet::Mods::UpdateContentStatusRequest::`scalar deleting destructor'_141366930  // src: GUESS (confidence: low) (deleting-style dtor for a large object (vtable set, callback on +0x23028, dtors, optional sized free))
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_141366930(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
