// name: bnet::SessionTokenRequest::`scalar deleting destructor'_1413b14b0  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and by the flag frees 0x23048 bytes; class as in its named functions)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141b04770[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_1413b14b0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_SessionAuthResult_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23048);
    return self;
}
