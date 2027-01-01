// name: bnet::Wallet::ServerlessCreditRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b01f78: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// Deletes a request, with the callback that nobody has taken.
#include "bnet_b_request.h"
#include "global_names.h"

extern "C" const char DAT_141b01ef0[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_1413a2d80(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Wallet_ServerlessRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, bnet::kRequestSize);
    return self;
}
