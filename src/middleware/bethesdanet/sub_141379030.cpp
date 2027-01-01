// name: bnet::DownloadRequest::`scalar deleting destructor'_141379030  // src: GUESS (confidence: medium) (Scalar deleting-style teardown: vtable reset, callback on member, base cleanups, optional sized free)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141afb810[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_141379030(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_DownloadRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
