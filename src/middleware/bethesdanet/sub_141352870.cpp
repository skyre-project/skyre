// name: bnet::Mods::Request_141352870::`scalar deleting destructor'  // src: GUESS (confidence: low) (Teardown of a large polymorphic object: vtable set, optional hook, member/base dtors, conditional sized delete)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_141352870(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
