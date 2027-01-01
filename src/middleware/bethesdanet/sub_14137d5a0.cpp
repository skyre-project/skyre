// name: bnet::Messages::ListRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afc710: destroys the object and by the flag frees it; class as in its named functions)
// Struct_14137d5a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141afc710[];

extern "C" void* sub_14137d5a0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Messages_ListRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
