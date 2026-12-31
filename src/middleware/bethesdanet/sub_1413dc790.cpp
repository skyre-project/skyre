// name: UploadOperation::~UploadOperation  // src: GUESS (confidence: medium) (reports the upload's statistics, lets the proxies go, then destroys the members in reverse order)
// Destroys an operation that uploads data. Its statistics go to the log if there are any.
#include "bnet_b_async_operation.h"
#include "bnet_b_weak_ptr.h"
#include "global_names.h"

struct Optional18 {  // an optional value that needs a destructor
    char unk00[0x18];  // 00
};
struct UploadOperation {
    const void* vtbl;                   // 000
    long long error;                    // 008
    void* unk010;                       // 010
    const void* secondVtbl;             // 018
    char unk020[0xC0];                  // 020
    const void* lockVtbl;               // 0E0
    void* unk0E8;                       // 0E8
    Optional18 unk0F0[2];               // 0F0
    bnet::AsyncOperation async;         // 120
    const void* listenerVtbl;           // 148
    msvc::SharedPointer sender;         // 150  a weak pointer
    void* unk160;                       // 160
    bnet::OwnedPointer callback;        // 168
    char unk178[0x28];                  // 178
    char statistics[0x60];              // 1A0
    bool hasStatistics;                 // 200
};
static_assert(offsetof(UploadOperation, unk0F0) == 0xF0, "UploadOperation layout");
static_assert(offsetof(UploadOperation, hasStatistics) == 0x200, "UploadOperation layout");

extern "C" void ResponseStatistics_Log(void* statistics, void* id, const char* what);  // 14140c0e0: writes them to the log
extern "C" void bnet_Subscription_Detach(bnet::AsyncOperation* self);  // 14130a840: lets all proxies go
extern "C" void bnet_AsyncOperationState_Detach_3e4b0(void* sender);  // 14133e4b0: it forgets its listener
extern "C" void EmptyFunction_0bd70(void* statistics);  // 14140bd70: destructor
extern "C" void std_vector_dtor_0a340(void* self);  // 14130a340: destructor
extern "C" void CRT_EHVectorDestructorIterator(void* array, size_t itemSize, size_t count, void (*destroy)(void* item));  // 1415a7e5c: `eh vector destructor iterator'
extern "C" void bnet_TaskList_dtor(void* self);  // 1413825b0: the base class's destructor
extern "C" char DAT_141b0c6d8[];  // vtables of the class
extern "C" char DAT_141b0c750[];
extern "C" char DAT_141b0c760[];
extern "C" char DAT_141b0c788[];
extern "C" char DAT_141b0c6d0[];  // vtables of the base classes
extern "C" char DAT_141ae63e8[];

extern "C" void sub_1413dc790(UploadOperation* self) noexcept {
    self->vtbl = DAT_141b0c6d8;
    self->secondVtbl = DAT_141b0c750;
    self->async.vtbl = DAT_141b0c760;
    self->listenerVtbl = DAT_141b0c788;
    if (self->hasStatistics)
        ResponseStatistics_Log(self->statistics, self->async.id, "Upload");
    self->async.unk20 = (void*)self->error;  // what the proxies will see as the result
    bnet_Subscription_Detach(&self->async);
    {
        const msvc::LockedPointer sender(&self->sender);
        if (sender.object)
            bnet_AsyncOperationState_Detach_3e4b0(sender.object);
    }

    EmptyFunction_0bd70(self->statistics);
    self->callback.Reset();
    if (self->sender.count)
        msvc::ReleaseWeak(self->sender.count);
    self->listenerVtbl = DAT_141b0c6d0;
    self->async.vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach(&self->async);
    CRT_EHVectorDestructorIterator(self->unk0F0, sizeof(self->unk0F0[0]), 2, std_vector_dtor_0a340);
    self->lockVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self);
}
