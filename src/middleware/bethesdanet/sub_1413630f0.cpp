// name: bnet::Mods::SetReleaseNotesOrderRequest::`scalar deleting destructor'  // src: GUESS (confidence: low) (base-class dtor body (vptr set, release +0x23028 via vfunc at +0x23030, member teardown, optional free when a2&1))
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141af2038[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_1413630f0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_HttpRequest_void_t_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
