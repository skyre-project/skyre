// name: bnet::Mods::CreateReleaseNotesRequest::Base::`scalar deleting destructor'_141351390  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af34b8: destroys the object and by the flag frees it; class named after the one behind it, CreateReleaseNotesRequest)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141af34b8[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_141351390(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_CreateReleaseNotesRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
