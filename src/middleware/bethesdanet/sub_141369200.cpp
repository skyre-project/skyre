// name: bnet::Mods::ContentSearchRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8500: destroys the object and by the flag frees it; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141af5fe0[];

extern "C" void* sub_141369200(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_ListContentRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
