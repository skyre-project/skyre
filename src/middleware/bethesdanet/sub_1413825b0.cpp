// name: bnet::TaskList::~TaskList  // src: GUESS (confidence: medium) (sets the vtables 141afd418 and 141afd468, clears the task array and sets the task base vtable)
// Destroys the list and the jobs in it.
#include "bnet_service.h"

// vtables of the class and of its base
extern "C" char vtbl_141afd418[];
extern "C" char vtbl_141afd468[];
extern "C" char vtbl_141afd3e0[];
extern "C" void bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(void* jobs);  // 141382b50
extern "C" void std_vector_clear_82fc0(void* jobs);                              // 141382fc0
extern "C" void bnet_FixedVector_bnet_OwnedPointer_FreeBlock(void* jobs);        // 141382f20

extern "C" void sub_1413825b0(bnet::CompositeJob* self) noexcept {
    self->vtbl = (const bnet::CompositeJob::Vtbl*)vtbl_141afd418;
    self->collection.vtbl = (const bnet::JobCollection::Vtbl*)vtbl_141afd468;
    if (self->firstJob == self->lastJob)
        bnet_FixedVector_OwnedPointer_Destroy_Inline_82b50(&self->firstJob);
    else
        std_vector_clear_82fc0(&self->firstJob);
    self->jobCount = 0;
    bnet_FixedVector_bnet_OwnedPointer_FreeBlock(&self->firstJob);
    self->vtbl = (const bnet::CompositeJob::Vtbl*)vtbl_141afd3e0;
}
