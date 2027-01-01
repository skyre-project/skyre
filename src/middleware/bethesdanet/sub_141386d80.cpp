// name: bnet::Task::`scalar deleting destructor'_141386d80  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members; by the flag frees 0x230 bytes)
// Vtable-init member teardown with refcount release and conditional sized free (sub_141386d80).
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141386d80_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386d80_b {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* jobCollectionVtable;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0xC8];
    void* jobQueue;  // E8  src: GUESS (medium)
    unsigned char _pad_F0[0x8];
    unsigned char jobShards[0x80];          // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* userTimers;                       // 178  src: GUESS (medium)
    unsigned char _pad_180[0x18];
    void* counterBase;  // 198  src: GUESS (medium)
    unsigned char _pad_1A0[0x8];
    void* controlBlock;  // 1A8  src: GUESS (medium)
    unsigned char _pad_1B0[0x18];
    unsigned char unk1C8[0x28];         // 1C8  src: SHAPE (embedded object: address only)
    unsigned char unk1F0[0x8];          // 1F0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141386d80_b) == 0x1F8, "Struct_141386d80_b layout");
}

extern "C" char DAT_141afdff0[];
extern "C" char DAT_141afe040[];
extern "C" char DAT_141afe050[];
extern "C" char DAT_141afe090[];
extern "C" char DAT_141afdfe8[];
extern "C" char DAT_141afdf70[];
extern "C" char DAT_141ae63e8[];
extern "C" long long DAT_143351408;

extern "C" void sub_1413875b0(void** self);
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20

extern "C" void* sub_141386d80(void* self, unsigned flags) noexcept {
    Struct_141386d80_b* b = (Struct_141386d80_b*)self;
    b->vtbl = bnet_UserProcessor_vftable;
    b->jobCollectionVtable = bnet_UserProcessor_vftable_for_IJobCollection;
    b->userTimers = bnet_UserProcessor_vftable_for_UserTimers;
    b->counterBase = bnet_UserProcessor_vftable_for_CounterBase;
    sub_1413875b0(&b->userTimers);
    std_shared_ptr_dtor_84e80((void**)&b->unk1F0);
    std_shared_ptr_dtor_84e80((void**)&b->unk1C8);
    volatile long* v = (volatile long*)b->controlBlock;
    if (v && _InterlockedExchangeAdd(v + 3, -1) == 1)
        (*(void (**)(volatile long*))(*(char**)v + 8))(v);
    b->counterBase = bnet_UserProcessor_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_UserProcessorCount, -1);
    b->userTimers = bnet_UserTimers_Base_vftable;
    sub_1413875b0(&b->userTimers);
    CRT_EHVectorDestructorIterator(&b->jobShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
    b->jobQueue = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor((void**)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x230);
    return self;
}
