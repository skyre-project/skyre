// name: scalar deleting destructor  // src: GUESS (confidence: medium) (a vtable's first slot: destructor, then operator delete if bit 0 of the flags is set)
// Deletes a request, with the callback that nobody has taken.
#include "bnet_b_request.h"
#include "global_names.h"

extern "C" const char DAT_141b13948[];  // the vtable of the base class
extern "C" void operator_delete_sized(void* memory, size_t size) throw(...);  // 1415a743c: operator delete

extern "C" void* sub_141424790(bnet::Request* self, char flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Legal_ListDocumentsRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, bnet::kRequestSize);
    return self;
}
