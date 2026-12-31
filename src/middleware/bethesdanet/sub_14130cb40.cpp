// name: bnet::Task::~Task_14130cb40  // src: GUESS (confidence: medium) (sets the vtables 141b05260, 141b052b0 and 141b052c0, clears the subscription, releases the request and destroys the base)
// Destructor: resets vtables, tears down members at +0x120/+0x148/+0xf0, then tail-calls base dtor sub_1413825b0.
#include "types/Struct_14130a390.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141ae90f0[];
extern "C" char DAT_141ae9140[];
extern "C" char DAT_141ae9150[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_14130cb40(Struct_14130a390* self) noexcept {
    self->unk00 = bnet_Telemetry_EventOperation_vftable;
    self->unk18 = bnet_Telemetry_EventOperation_vftable_for_IJobCollection;
    self->unk120 = bnet_Telemetry_EventOperation_vftable_for_Observable;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*fn)(void*) = *(void (**)(void*))(&self->releaseFunction);
    if (fn)
        fn(self->releaseArgument);
    self->releaseArgument = 0;
    self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->jobBuffers, 0x18, 2, std_vector_dtor_0a340);
    self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
