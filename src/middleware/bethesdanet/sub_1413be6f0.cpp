// name: bnet::Account::LinkRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b075e0: destroys the object and by the flag frees it; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b06038[];

extern "C" void* sub_1413be6f0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_bool_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23048);
    return self;
}
