// name: bnet::Mods::SearchCuratedListsRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af8880: destroys the object and by the flag frees it; class from the error texts of its answer handler)
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" const char DAT_141af87f8[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_14136a1e0(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Mods_SearchCuratedListsRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
