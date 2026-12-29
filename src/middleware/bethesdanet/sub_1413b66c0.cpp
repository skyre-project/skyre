// name: bnet::Account::RetrieveTask::~RetrieveTask  // src: GUESS (confidence: low) (object init that sets vtables, releases two callback slots, runs member dtors, tail-calls base dtor)
// sub_1413b66c0: object init that sets vtables, releases two callback slots, runs member dtors, tail-calls base dtor.
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"

namespace {
// Struct_1413b66c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413b66c0_a1 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x8];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[0x30];          // F0  src: SHAPE (embedded object: address only)
    void* unk120;                       // 120
    unsigned char _pad_128[0x18];
    void* unk140;                       // 140
    void* unk148;                       // 148
    void* unk150;                       // 150
    void* unk158;                       // 158
    void* unk160;                       // 160
};
static_assert(sizeof(Struct_1413b66c0_a1) == 0x168, "Struct_1413b66c0_a1 layout");
}

extern "C" char DAT_141b05848[];
extern "C" char DAT_141b05898[];
extern "C" char DAT_141b058a8[];
extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Subscription_Detach(char* self);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340

extern "C" void sub_1413b66c0(Struct_1413b66c0_a1* self) {
    self->unk00 = DAT_141b05848;
    self->unk18 = DAT_141b05898;
    self->unk120 = DAT_141b058a8;
    self->unk140 = self->unk08;
    bnet_Subscription_Detach((char*)&self->unk120);
    {
        void (*unk160)(void*) = (void (*)(void*))self->unk160;
        if (unk160)
            unk160(self->unk158);
    }
    self->unk158 = 0;
    {
        void (*unk150)(void*) = (void (*)(void*))self->unk150;
        if (unk150)
            unk150(self->unk148);
    }
    self->unk148 = 0;
    self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
    self->unkE0 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
