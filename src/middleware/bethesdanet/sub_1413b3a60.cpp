// name: bnet::Task::~Task_1413b3a60  // src: GUESS (confidence: medium) (sets the vtables 141b05260, 141b052b0 and 141b052c0, clears the subscription, releases the request and destroys the base)
// sub_1413b3a60: vtable/member reset for a 0x18-element subobject array owner; tail-calls sub_1413825b0.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1413b3a60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b3a60_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[0x30];          // F0  src: SHAPE (embedded object: address only)
    void* unk120;                       // 120
    unsigned char _pad_128[0x20];
    char* unk148;                       // 148
    unsigned char unk150[0x8];          // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413b3a60_self) == 0x158, "Struct_1413b3a60_self layout");
}

extern "C" char DAT_141b05260[];
extern "C" char DAT_141b052b0[];
extern "C" char DAT_141b052c0[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c

extern "C" void* sub_1413b3a60(Struct_1413b3a60_self* self) {
    self->unk00 = DAT_141b05260;
    self->unk18 = DAT_141b052b0;
    self->unk120 = DAT_141b052c0;
    bnet_Subscription_Detach((char*)&self->unk120);
    void (*f)(char*) = *(void (**)(char*))(&self->unk150);
    if (f)
        f(self->unk148);
    self->unk148 = nullptr;
    self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
    self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    return 0;
}
