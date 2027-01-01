// name: bnet::Session::GameAccountGameCodeAuthRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b16ea0: destroys the object and by the flag frees it; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b04770[];

extern "C" void* sub_1413ca810(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_SessionAuthResult_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23048);
    return self;
}
