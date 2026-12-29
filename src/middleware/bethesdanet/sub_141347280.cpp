// name: bnet::HttpWorker::~HttpWorker  // src: GUESS (confidence: medium) (destroys an object of 0x8698 bytes, the item size that Client CreateHttpWorkers allocates, with its connections)
// Destroys a worker: its requests, two locks and a thread; flag 1 also frees the memory.
#include <intrin.h>
#include "bnet_vector.h"
#include "global_names.h"

struct Request {
    char unk000[0x448];                 // 000
    char unk448[0x238];                 // 448
};
static_assert(sizeof(Request) == 0x680, "Request layout");
struct Lock {
    char bytes[0x40];
};
struct Worker {
    const void* vtbl;                         // 0000
    char unk0008[0xE8];                       // 0008
    const void* locksVtbl;                    // 00f0
    char unk00f8[8];                          // 00f8
    Lock locks[2];                            // 0100
    const void* requestsVtbl;                 // 0180
    bnet::SmallVector<Request, 20> requests;  // 0188
    char unk83a8[0xA8];                       // 83a8
    bool hasThreadId;                         // 8450
    char unk8451[0x247];                      // 8451
};
static_assert(offsetof(Worker, locks) == 0x100 && offsetof(Worker, requests) == 0x188, "Worker layout");
static_assert(offsetof(Worker, hasThreadId) == 0x8450 && sizeof(Worker) == 0x8698, "Worker layout");
extern "C" char DAT_141af1af0[];  // vtable; the next two are the ones of the base classes of members
extern "C" char DAT_141af1a68[];
extern "C" char DAT_141ae63e8[];
extern "C" volatile long long DAT_143351400;  // the number of these objects
extern "C" void bnet_HttpConnection_dtor(void* self);  // 1413d2cf0: destructors
extern "C" void bnet_ServerAddress_dtor(Request* self);  // 1412f9f40
extern "C" void bnet_JobShard_dtor_f9f20(void* lock);  // 1412f9f20
extern "C" void bnet_TaskList_dtor(void* self);  // 1413825b0
extern "C" void CRT_EHVectorDestructorIterator(void* items, size_t size, size_t count, void (*destroy)(void*));  // 1415a7e5c: `eh vector destructor iterator'
extern "C" void operator_delete_sized(void* block, size_t bytes);  // 1415a743c: operator delete

static __forceinline void DestroyRequest(Request* request) {
    bnet_HttpConnection_dtor(request->unk448);
    bnet_ServerAddress_dtor(request);
}

extern "C" Worker* sub_141347280(Worker* self, unsigned flags) {
    if (self->hasThreadId)
        self->hasThreadId = false;
    bnet::Clear<Request>(&self->requests, DestroyRequest);
    bnet::DestroyVector<Request>(&self->requests, DestroyRequest);
    self->requestsVtbl = bnet_IHttpConnectionProvider_vftable;
    CRT_EHVectorDestructorIterator(self->locks, sizeof(Lock), 2, bnet_JobShard_dtor_f9f20);
    self->locksVtbl = bnet_IProducerConsumerQueue_Job_vftable;
    bnet_TaskList_dtor(self->unk0008);
    self->vtbl = bnet_NetworkLoop_CounterBase_vftable;
    _InterlockedDecrement64(&g_bnet_NetworkLoopCount);
    if (flags & 1)
        operator_delete_sized(self, sizeof(Worker));
    return self;
}
