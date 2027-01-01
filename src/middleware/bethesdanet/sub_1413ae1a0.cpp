// name: bnet::Account::AccountInfoRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b03ee8: destroys the object and by the flag frees it; class named after the one behind it, AccountInfoRequest)
// Struct_1413ae1a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b03ee8[];

extern "C" void* sub_1413ae1a0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Account_AccountInfoRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
