// name: bnet::TitleStorageGetRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afcba0: destroys the object and by the flag frees it; class named after the one behind it, TitleStorageGetRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141afcba0[];

extern "C" void* sub_14137fc40(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_TitleStorageGetRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
