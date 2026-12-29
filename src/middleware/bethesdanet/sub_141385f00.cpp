// name: DeleteOperation  // src: GUESS (confidence: medium) (the deleter of an owned pointer to one of the library's operations)
// Destroys an operation with everything it holds and gives its memory back.
#include "bnet_shared_ptr.h"
#include "bs_bnet_operation.h"
#include "msvc_enable_shared.h"
#include "global_names.h"

struct Section {
    char bytes[0x40];  // begins with a critical section
};
struct Operation {
    const void* vtbl;                   // 000
    char unk008[0x10];                  // 008
    const void* unk018;                 // 018  vtable of the second base class
    char unk020[0xC8];                  // 020
    const void* unk0e8;                 // 0e8  vtable of a part
    int unk0f0;                         // 0f0
    int pad0f4;                         // 0f4
    Section unk0f8[2];                  // 0f8
    const void* unk178;                 // 178  vtable of the part that a proxy points to
    void* proxy;                        // 180
    bnet::LinkOwner* linkOwner;         // 188
    void* unk190;                       // 190
    const void* unk198;                 // 198  vtable of the third base class
    msvc::WeakPointer session;          // 1a0
    bool unk1b0[2];                     // 1b0
    char pad1b2[6];                     // 1b2
    bnet::AsyncOperationProxy unk1b8;   // 1b8
    bnet::AsyncOperationProxy unk1e0;   // 1e0
    char unk208[0x28];                  // 208
};
static_assert(offsetof(Operation, unk178) == 0x178 && offsetof(Operation, unk1b8) == 0x1B8 && sizeof(Operation) == 0x230, "Operation layout");
extern "C" char DAT_141afdff0[];  // vtables of the operation, one per base class
extern "C" char DAT_141afe040[];
extern "C" char DAT_141afe050[];
extern "C" char DAT_141afe090[];
extern "C" char DAT_141afdfe8[];  // vtables of the base classes
extern "C" char DAT_141afdf70[];
extern "C" char DAT_141ae63e8[];
extern "C" volatile long long DAT_143351408;  // the number of these operations
extern "C" void sub_1413875b0(const void** linkedPart);  // cuts the link to the proxy
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* self);  // 141284e80: destructor
extern "C" void bnet_JobShard_dtor_f9f20(void* section);  // 1412f9f20: destructor
extern "C" void bnet_TaskList_dtor(Operation* self);  // 1413825b0: destructor of the base class
extern "C" void CRT_EHVectorDestructorIterator(void* array, size_t size, size_t count, void (*destroy)(void* item));  // 1415a7e5c: destroys an array

extern "C" void sub_141385f00(Operation* self) {
    if (!self)
        return;
    self->vtbl = bnet_UserProcessor_vftable;
    self->unk018 = bnet_UserProcessor_vftable_for_IJobCollection;
    self->unk178 = bnet_UserProcessor_vftable_for_UserTimers;
    self->unk198 = bnet_UserProcessor_vftable_for_CounterBase;
    sub_1413875b0(&self->unk178);
    std_shared_ptr_dtor_84e80(&self->unk1e0.link);
    std_shared_ptr_dtor_84e80(&self->unk1b8.link);
    msvc::RefCount* session = self->session.count;
    if (session && _InterlockedExchangeAdd(&session->weaks, -1) == 1)
        (*(const msvc::RefCountVtbl* const*)session)->deleteThis(session);
    self->unk198 = bnet_UserProcessor_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_UserProcessorCount, -1);
    self->unk178 = bnet_UserTimers_Base_vftable;
    sub_1413875b0(&self->unk178);
    CRT_EHVectorDestructorIterator(self->unk0f8, sizeof(Section), 2, bnet_JobShard_dtor_f9f20);
    self->unk0e8 = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self);
    bnet::Free(self);
}
