// name: scalar deleting destructor  // src: GUESS (confidence: medium) (a vtable's first slot: destructor, then operator delete if bit 0 of the flags is set)
// Deletes a request, with the callback that nobody has taken.
#include "bnet_b_request.h"
#include "global_names.h"
extern "C" char DAT_141b13948[];

extern "C" void* sub_141424790(bnet::Request* self, unsigned flags) noexcept {
    bnet::DestroyJsonRequest(self, bnet_Legal_ListDocumentsRequest_Base_vftable);
    if (flags & 1)
        operator_delete_sized(self, 0x23040);
    return self;
}
