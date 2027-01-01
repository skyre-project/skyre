// name: bnet::Mods::CollectionRequest::Base::`scalar deleting destructor'_141365550  // src: GUESS (confidence: medium) (sets the vtable 141af2bd8, destroys the object and by the flag frees 0x23040 bytes; class from base of the collection requests)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141af2bd8[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_141365550(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_CollectionRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
