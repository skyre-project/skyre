#include "bnet_service.h"
// The constructor.
#include <new>
#include "bnet_service.h"
#include "global_names.h"

extern "C" void* bnet_TaskList_ctor(void* self) throw(...);  // 141382570: constructor of the list without its queue
extern "C" void* bnet_SharedMutex_ctor(void* self) throw(...);  // 1413821d0: constructor
extern "C" void EHVectorConstructorIterator(void* items, size_t size, size_t count, void (*construct)(void* item), void (*destroy)(void* item)) throw(...);  // 1415a7ec0
extern "C" void bnet_JobShard_ctor_f9660(void* self);  // 1412f9660: constructor
// vtables; the object has one, and so has its IJobCollection
extern "C" char DAT_141ae6418[];
extern "C" char DAT_141ae6468[];
extern "C" char DAT_141ae64a8[];
extern "C" char DAT_141ae64f8[];
extern "C" char DAT_141ae6478[];
extern "C" char DAT_141ae6538[];
extern "C" char DAT_141ae6588[];

namespace {
using JobVtbl = const bnet::CompositeJob::Vtbl*;
using CollectionVtbl = const bnet::JobCollection::Vtbl*;

struct TaskList : bnet::CompositeJob {
    __forceinline TaskList() { bnet_TaskList_ctor(this); }
    __forceinline ~TaskList() { bnet_TaskList_dtor(this); }
};
struct LockedList : TaskList {
    __forceinline LockedList() {
        vtbl = (JobVtbl)bnet_implComposite_ThreadSafe_vftable;
        collection.vtbl = (CollectionVtbl)bnet_implComposite_ThreadSafe_vftable_for_IJobCollection;
        bnet_SharedMutex_ctor(&sharedMutex);
        vtbl = (JobVtbl)bnet_Composite_ThreadSafe_vftable;
        collection.vtbl = (CollectionVtbl)bnet_Composite_ThreadSafe_vftable_for_IJobCollection;
    }
};
struct ListWithQueue : LockedList {
    __forceinline ListWithQueue() {
        queueVtbl = bnet_ProducerConsumerQueue_Job_ThreadSafe_vftable;
        unk0F0 = 0;
        EHVectorConstructorIterator(shards, sizeof(bnet::JobShard), 2, bnet_JobShard_ctor_f9660, bnet_JobShard_dtor_f9f20);
        vtbl = (JobVtbl)DAT_141ae6538;
        collection.vtbl = (CollectionVtbl)DAT_141ae6588;
    }
};
}  // namespace

extern "C" bnet::CompositeJob* sub_1412f8c30(ListWithQueue* self) throw(...) {
    self->ListWithQueue::ListWithQueue();
    return self;
}
