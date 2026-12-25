// name: bnet::Task::~Task_14130cb40  // src: GUESS (confidence: medium) (sets the vtables 141b05260, 141b052b0 and 141b052c0, clears the subscription, releases the request and destroys the base)
// Destructor: resets vtables, tears down members at +0x120/+0x148/+0xf0, then tail-calls base dtor sub_1413825b0.
#include "types/Struct_14130a390.h"
#include <windows.h>

extern "C" char DAT_141ae90f0[];
extern "C" char DAT_141ae9140[];
extern "C" char DAT_141ae9150[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void sub_14130cb40(Struct_14130a390* self) {
    self->unk00 = DAT_141ae90f0;
    self->unk18 = DAT_141ae9140;
    self->unk120 = DAT_141ae9150;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*fn)(void*) = *(void (**)(void*))(&self->unk150);
    if (fn)
        fn(self->unk148);
    self->unk148 = 0;
    self->unk120 = DAT_141ae8920;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
    self->unkE0 = DAT_141ae63e8;
    bnet_TaskList_dtor((void**)self);
}
