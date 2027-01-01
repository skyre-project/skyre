// name: bnet::Request::`scalar deleting destructor'_Simple  // src: GUESS (confidence: medium) (Deleting-style teardown: resets vtable, runs optional callback, tears down members, conditionally frees)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_14134a420(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
