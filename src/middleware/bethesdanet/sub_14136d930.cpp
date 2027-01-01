// name: bnet::Mods::ReviewContentRequest::`scalar deleting destructor'_14136d930  // src: GUESS (confidence: low) (sets vtable, runs+clears callback at +0x23028/+0x23030, tears down sub-objects, conditionally frees (flags&1))
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_14136d930(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
