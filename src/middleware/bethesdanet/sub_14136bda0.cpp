// name: bnet::Mods::ReviewContentRequest::`scalar deleting destructor'_14136bda0  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8db8: destroys the object and by the flag frees it; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_14136bda0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
