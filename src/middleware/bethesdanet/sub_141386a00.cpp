// name: bnet::Task::~Task_141386a00  // src: GUESS (confidence: medium) (sets the vtables of a task class, ends its subscription and releases its members)
// Destructor-like teardown: reset vtables, release refcounted member at +0x1a8, destroy array at +0xf8, tail-call base dtor.
#include <intrin.h>
#include "global_names.h"

namespace {
// Struct_141386a00_v: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386a00_v {
    long unk00;  // 00
    unsigned char _pad_4[0x8];
    int weakCount;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_141386a00_v) == 0x10, "Struct_141386a00_v layout");
}

namespace {
// Struct_141386a00_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141386a00_p {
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
static_assert(sizeof(Struct_141386a00_p) == 0x1F8, "Struct_141386a00_p layout");
}

extern "C" char DAT_141afdff0[];
extern "C" char DAT_141afe040[];
extern "C" char DAT_141afe050[];
extern "C" char DAT_141afe090[];
extern "C" char DAT_141afdfe8[];
extern "C" char DAT_141afdf70[];
extern "C" char DAT_141ae63e8[];
extern "C" char DAT_143351408[];
extern "C" void sub_1413875b0(void** self);
extern "C" void std_shared_ptr_dtor_84e80(void** self);  // 141284e80
extern "C" void bnet_TaskList_dtor(void** self) noexcept;  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* p);  // 1412f9f20

extern "C" void sub_141386a00(void** self) noexcept {
    Struct_141386a00_p* p = (Struct_141386a00_p*)self;
    p->vtbl = bnet_UserProcessor_vftable;
    p->jobCollectionVtable = bnet_UserProcessor_vftable_for_IJobCollection;
    p->userTimers = bnet_UserProcessor_vftable_for_UserTimers;
    p->counterBase = bnet_UserProcessor_vftable_for_CounterBase;
    sub_1413875b0(&p->userTimers);
    std_shared_ptr_dtor_84e80((void**)&p->unk1F0);
    std_shared_ptr_dtor_84e80((void**)&p->unk1C8);
    volatile Struct_141386a00_v* v = (Struct_141386a00_v*)p->controlBlock;
    if (v && _InterlockedExchangeAdd((volatile long*)&v->weakCount, -1) == 1)
        (*(void (**)(volatile long*))(*(char**)v + 8))(&v->unk00);
    p->counterBase = bnet_UserProcessor_CounterBase_vftable;
    _InterlockedExchangeAdd64((volatile __int64*)g_bnet_UserProcessorCount, -1);
    p->userTimers = bnet_UserTimers_Base_vftable;
    sub_1413875b0(&p->userTimers);
    CRT_EHVectorDestructorIterator(&p->jobShards, 0x40, 2, bnet_JobShard_dtor_f9f20);
    p->jobQueue = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self);
}
