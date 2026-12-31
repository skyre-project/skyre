// name: bnet::SessionStepsBase::~SessionStepsBase  // src: GUESS (confidence: medium) (destroys the members and the two lists at +0xF0, sets the vtables and destroys the base)
// Constructor: member inits, 2-element record array at +0xf0, vptr stores, tail-call to base.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_1414321a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414321a0_self {
    unsigned char _pad_0[0xE0];
    void* iProducerConsumerQueueJobVtbl;  // E0  src: GUESS (medium)
    unsigned char _pad_E8[0x8];
    unsigned char unkF0[0x30];          // F0  src: SHAPE (embedded object: address only)
    void* unk120;                       // 120
    unsigned char _pad_128[0x30];
    unsigned char operation[0x8];  // 158  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414321a0_self) == 0x160, "Struct_1414321a0_self layout");
}

extern "C" char DAT_141ae8920[];
extern "C" char DAT_141ae63e8[];

extern "C" void bnet_Operation_dtor_03f90(void** self);  // 141303f90
extern "C" void bnet_Subscription_Detach(char* self) throw(...);  // 14130a840
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void std_vector_dtor_0a340(void* p);  // 14130a340

extern "C" void sub_1414321a0(Struct_1414321a0_self* self) noexcept {
    bnet_Operation_dtor_03f90((void**)&self->operation);
    self->unk120 = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach((char*)&self->unk120);
    CRT_EHVectorDestructorIterator(&self->unkF0, 0x18, 2, std_vector_dtor_0a340);
    self->iProducerConsumerQueueJobVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
}
