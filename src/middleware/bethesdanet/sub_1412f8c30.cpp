#include "global_names.h"
// name: bnet::CompositeJob::CompositeJob  // src: FO4_PDB (confidence: medium) (the thread safe Composite with a job queue, runs all its jobs)
// sub_1412f8c30: constructor for object with vtables at +0/+0x18, sub-objects at +0xE0/+0xE8, array at +0xF8; returns this.

namespace {
// Struct_1412f8c30_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412f8c30_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* unk18;  // 18
    unsigned char _pad_20[0xC0];
    unsigned char lock[0x8];           // E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* producerConsumerQueueJobThreadSafeVtbl;                        // E8  src: GUESS (medium)
    int unkF0;                          // F0
    unsigned char _pad_F4[0x4];
    unsigned char jobShards[0x8];  // F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412f8c30_p) == 0x100, "Struct_1412f8c30_p layout");
}
extern "C" void* bnet_TaskList_ctor(void*);  // 141382570
extern "C" void bnet_SharedMutex_ctor(void*);  // 1413821d0
extern "C" void EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4
extern "C" void bnet_JobShard_ctor_f9660(void*);  // 1412f9660
extern "C" void bnet_JobShard_dtor_f9f20(void*);  // 1412f9f20
extern "C" char DAT_141ae6418[];
extern "C" char DAT_141ae6468[];
extern "C" char DAT_141ae64a8[];
extern "C" char DAT_141ae64f8[];
extern "C" char DAT_141ae6478[];
extern "C" char DAT_141ae6538[];
extern "C" char DAT_141ae6588[];

extern "C" void* sub_1412f8c30(void* self) {
    Struct_1412f8c30_p* p = (Struct_1412f8c30_p*)self;
    bnet_TaskList_ctor(p);
    p->vtbl = bnet_implComposite_ThreadSafe_vftable;
    p->unk18 = bnet_implComposite_ThreadSafe_vftable_for_IJobCollection;
    bnet_SharedMutex_ctor(&p->lock);
    p->vtbl = bnet_Composite_ThreadSafe_vftable;
    p->unk18 = bnet_Composite_ThreadSafe_vftable_for_IJobCollection;
    p->producerConsumerQueueJobThreadSafeVtbl = bnet_ProducerConsumerQueue_Job_ThreadSafe_vftable;
    p->unkF0 = 0;
    EHVectorConstructorIterator(&p->jobShards, 0x40, 2, bnet_JobShard_ctor_f9660, bnet_JobShard_dtor_f9f20);
    p->vtbl = DAT_141ae6538;
    p->unk18 = DAT_141ae6588;
    return self;
}
