// name: bnet::Telemetry::EventOperation::`scalar deleting destructor'  // src: GUESS (confidence: medium) (vtable-installing destructor; tears down members, optional delete (size 0x170) when a2&1)
// sub_14130dca0: vtable-installing destructor; tears down members, optional delete (size 0x170) when a2&1.
#include "types/Struct_14130a390.h"
extern "C" char DAT_141ae90f0[];
extern "C" char DAT_141ae9140[];
extern "C" char DAT_141ae9150[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];
extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void* sub_14130dca0(Struct_14130a390* self, char a2) {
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
    if (a2 & 1)
        ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x170);
    return self;
}
