// name: `scalar deleting destructor'  // src: GUESS (confidence: high) (lets the proxies go, destroys the members in reverse order; bit 0 of the flags frees the object's 0x1E8 bytes)
// Destroys an operation that proxies may still point to, and frees it if the flags say so.
#include "bnet_b_async_operation.h"
#include "global_names.h"

struct Operation {
    const void* vtbl;                   // 000
    void* unk008[2];                    // 008
    const void* secondVtbl;             // 018
    char unk020[0xC8];                  // 020
    const void* memberVtbl;             // 0E8
    void* unk0F0;                       // 0F0
    char queues[2][0x40];               // 0F8
    bnet::AsyncOperation async;         // 178
    void* unk1A0;                       // 1A0
    bnet::OwnedPointer unk1A8;          // 1A8
    bnet::OwnedPointer unk1B8;          // 1B8
    void* unk1C8[2];                    // 1C8
    void (*unk1E0Deleter)(void*);       // 1D8
    void* unk1E0;                       // 1E0
};
static_assert(offsetof(Operation, async) == 0x178, "Operation layout");
static_assert(sizeof(Operation) == 0x1E8, "Operation size");

extern "C" void bnet_Subscription_Detach(bnet::AsyncOperation* self);  // 14130a840: lets all proxies go
extern "C" void bnet_JobShard_dtor_f9f20(void* queue);  // 1412f9f20: destroys a queue
extern "C" void bnet_TaskList_dtor(void* self);  // 1413825b0: the base class's destructor
extern "C" void CRT_EHVectorDestructorIterator(void* array, size_t itemSize, size_t count, void (*destroy)(void* item));  // 1415a7e5c: `eh vector destructor iterator'
extern "C" void operator_delete_sized(void* memory, size_t size);  // 1415a743c: operator delete
extern "C" char DAT_141b1f460[];  // vtables of the class
extern "C" char DAT_141b1f4b0[];
extern "C" char DAT_141b1f4c0[];
extern "C" char DAT_141ae63e8[];  // vtable of a member's base class

extern "C" Operation* sub_14147a010(Operation* self, unsigned int flags) noexcept {
    self->vtbl = DAT_141b1f460;
    self->secondVtbl = DAT_141b1f4b0;
    self->async.vtbl = DAT_141b1f4c0;
    bnet_Subscription_Detach(&self->async);
    if (self->unk1E0)
        self->unk1E0Deleter(self->unk1E0);
    self->unk1B8.Reset();
    self->unk1A8.Reset();
    self->async.vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach(&self->async);
    CRT_EHVectorDestructorIterator(self->queues, sizeof(self->queues[0]), 2, bnet_JobShard_dtor_f9f20);
    self->memberVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self);
    if (flags & 1)
        operator_delete_sized(self, sizeof(*self));
    return self;
}
