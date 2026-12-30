// name: bnet::Task::~Task_14130a390  // src: GUESS (confidence: medium) (sets the vtables 141b05260, 141b052b0 and 141b052c0, clears the subscription, releases the request and destroys the base)
// Destructor: resets vtables, runs member dtors/callback, array-dtors 2x0x18 at +0xF0, tail-calls base dtor.
#include "types/Struct_14130a390.h"
#include <windows.h>
#include "global_names.h"

extern "C" char DAT_141ae8948[];
extern "C" char DAT_141ae8998[];
extern "C" char DAT_141ae89a8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_14130a390(Struct_14130a390* self) {
    try {
        self->unk00 = DAT_141ae8948;
        self->unk18 = DAT_141ae8998;
        self->unk120 = DAT_141ae89a8;
        bnet_Subscription_Detach((char*)&self->unk120);
        void (*f)(void*) = *(void (**)(void*))(&self->releaseFunction);
        if (f)
            f(self->releaseArgument);
        self->releaseArgument = 0;
        self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
        bnet_Subscription_Detach((char*)&self->unk120);
        CRT_EHVectorDestructorIterator(&self->jobBuffers, 0x18, 2, std_vector_dtor_0a340);
        self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
        bnet_TaskList_dtor((void**)self);
    } catch (...) {
        throw;
    }
}
