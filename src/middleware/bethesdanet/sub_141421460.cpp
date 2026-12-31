// name: destructor  // src: GUESS (confidence: medium) (detaches the observer, destroys the members in reverse order and ends with the base class's destructor)
// Destroys an operation that other threads may still point to.
#include "bnet_shared_ptr.h"
#include "global_names.h"

struct Tracked {  // an object that pointers to it are told about when it goes away
    const void* vtbl;                   // 00
    char unk08[0x20];                   // 08
};
struct Operation {
    const void* vtbl;                   // 000
    void* unk008[2];                    // 008
    const void* secondVtbl;             // 018
    char unk020[0xC8];                  // 020
    const void* memberVtbl;             // 0E8
    void* unk0F0;                       // 0F0
    char queues[2][0x40];               // 0F8
    Tracked tracked;                    // 178
    msvc::SharedPointer weakUnk1A0;     // 1A0  a weak pointer
    void* unk1B0[2];                    // 1B0
    bnet::OwnedPointer unk1C0;          // 1C0
};
static_assert(offsetof(Operation, tracked) == 0x178, "Operation layout");
static_assert(offsetof(Operation, unk1C0) == 0x1C0, "Operation layout");

extern "C" void bnet_Subscription_Detach(Tracked* self);  // 14130a840: lets all pointers to the object go
extern "C" void bnet_JobShard_dtor_f9f20(void* queue);  // 1412f9f20: destroys a queue
extern "C" void bnet_TaskList_dtor(Operation* self);  // 1413825b0: the base class's destructor
extern "C" void CRT_EHVectorDestructorIterator(void* array, size_t itemSize, size_t count, void (*destroy)(void* item));  // 1415a7e5c: `eh vector destructor iterator'
extern "C" char DAT_141b131e0[];  // vtables of the class
extern "C" char DAT_141b13230[];
extern "C" char DAT_141b13240[];
extern "C" char DAT_141ae8920[];  // vtables of its members' base classes
extern "C" char DAT_141ae63e8[];

extern "C" void sub_141421460(Operation* self) noexcept {
    self->vtbl = bnet_RetryRequestTask_vftable;
    self->secondVtbl = bnet_RetryRequestTask_vftable_for_IJobCollection;
    self->tracked.vtbl = bnet_RetryRequestTask_vftable_for_Observable;
    bnet_Subscription_Detach(&self->tracked);
    self->unk1C0.Reset();
    msvc::RefCount* count = self->weakUnk1A0.count;
    if (count && _InterlockedExchangeAdd(&count->weaks, -1) == 1)
        (*(const msvc::RefCountVtbl* const*)count)->deleteThis(count);
    self->tracked.vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach(&self->tracked);
    CRT_EHVectorDestructorIterator(self->queues, sizeof(self->queues[0]), 2, bnet_JobShard_dtor_f9f20);
    self->memberVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self);
}
