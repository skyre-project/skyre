// name: bnet::Messages::ListRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afc798: destroys the object and by the flag frees it; class from error text of GetMultiMessageRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141afc710[];

extern "C" void* sub_14137d620(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Messages_ListRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
