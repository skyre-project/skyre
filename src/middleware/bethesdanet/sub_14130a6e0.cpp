// name: bnet::StepsOperation::`scalar deleting destructor'  // src: GUESS (confidence: medium) (installs vtables, tears down members, optional free of this (size 0x160); returns this)
// sub_14130a6e0: installs vtables, tears down members, optional free of this (size 0x160); returns this.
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
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" char* sub_14130a6e0(Struct_14130a390* self, unsigned flags /* src: GUESS (medium) */) noexcept {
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
    if (flags & 1)
        ((void (*)(char*, unsigned int))operator_delete_sized)((char*)self, 0x160);
    return (char*)self;
}
