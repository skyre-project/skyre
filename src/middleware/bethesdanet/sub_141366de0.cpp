// name: bnet::Mods::UpdateContentStatusRequest::`scalar deleting destructor'_141366de0  // src: GUESS (confidence: low) (Scalar deleting dtor: vptr set, optional cb on +0x23028, member dtor, base dtor, conditional sized delete)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af2038[];

extern "C" void* sub_141366de0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
