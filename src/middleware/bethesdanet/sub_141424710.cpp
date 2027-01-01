// name: bnet::Legal::ListDocumentsRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b13948: destroys the object and by the flag frees it; class named after the one behind it, ListDocumentsRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b13948[];

extern "C" void* sub_141424710(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Legal_ListDocumentsRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
