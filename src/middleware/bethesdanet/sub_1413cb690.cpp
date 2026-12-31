// name: destructor  // src: GUESS (confidence: medium) (detaches the observer, destroys the members in reverse order and ends with the base class's destructor)
// Destroys an operation that other threads may still point to.
#include "bnet_containers.h"
#include "global_names.h"

struct Tracked {  // an object that pointers to it are told about when it goes away
    const void* vtbl;                   // 00
    char unk08[0x20];                   // 08
};
struct Operation {
    const void* vtbl;                   // 000
    void* unk008[2];                    // 008
    const void* secondVtbl;             // 018
    char unk020[0xC0];                  // 020
    const void* memberVtbl;             // 0E0
    void* unk0E8;                       // 0E8
    char pointers[2][0x18];             // 0F0
    Tracked tracked;                    // 120
    char unk148[0x28];                  // 148
    bnet::OwnedPointer unk170;          // 170
};
static_assert(offsetof(Operation, tracked) == 0x120, "Operation layout");
static_assert(offsetof(Operation, unk170) == 0x170, "Operation layout");

extern "C" void bnet_Subscription_Detach(Tracked* self);  // 14130a840: lets all pointers to the object go
extern "C" void bnet_Operation_dtor_03f90(void* member);  // 141303f90: destructors of members
extern "C" void std_vector_dtor_0a340(void* pointer);  // 14130a340
extern "C" void bnet_TaskList_dtor(Operation* self);  // 1413825b0: the base class's destructor
extern "C" void CRT_EHVectorDestructorIterator(void* array, size_t itemSize, size_t count, void (*destroy)(void* item));  // 1415a7e5c: `eh vector destructor iterator'
extern "C" char DAT_141b09b40[];  // vtables of the class
extern "C" char DAT_141b09b90[];
extern "C" char DAT_141b09ba0[];
extern "C" char DAT_141ae8920[];  // vtables of its members' base classes
extern "C" char DAT_141ae63e8[];

extern "C" void sub_1413cb690(Operation* self) noexcept {
    self->vtbl = DAT_141b09b40;
    self->secondVtbl = DAT_141b09b90;
    self->tracked.vtbl = DAT_141b09ba0;
    bnet_Subscription_Detach(&self->tracked);
    self->unk170.Reset();
    bnet_Operation_dtor_03f90(self->unk148);
    self->tracked.vtbl = bnet_impl_Observable_AsyncOperation_vftable;
    bnet_Subscription_Detach(&self->tracked);
    CRT_EHVectorDestructorIterator(self->pointers, sizeof(self->pointers[0]), 2, std_vector_dtor_0a340);
    self->memberVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self);
}
