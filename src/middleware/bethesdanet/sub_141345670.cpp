// name: bnet::Client::Client  // src: GUESS (confidence: low) (the base class of the library's service 1412f90a0; 1413486a0 writes to its event list)
// Constructs the part of the library that talks to the network: starts WinSock, takes over the two callables of the game, makes the workers and starts
// their threads. A thread that did not start leaves an event in the list.
#include <winsock2.h>

#include <intrin.h>

#include "bnet_client.h"
#include "bnet_functional_move.h"

extern "C" char DAT_141af1af8[];  // vtables of Client
extern "C" char DAT_141af1b08[];
extern "C" char DAT_141af1b30[];
extern "C" char DAT_141af1ac0[];  // vtable of RequestQueues
extern "C" void* bnet_CriticalSection_ctor(void* lock);  // 1412ed460: InitializeCriticalSection
extern "C" long long ErrorFromWinSock(int winSockError);  // 1413e3200: ErrorFromWinSock
extern "C" void sub_1413e3870(Client* const* client, int unk1, long long error, const char* text);
extern "C" void EHVectorConstructorIterator(void* array, size_t size, size_t count, void (*construct)(void* item), void (*destroy)(void* item));  // 1415a7fc4
extern "C" void bnet_JobShard_ctor_45d30(void* queue);  // 141345d30: constructor and destructor of a request queue
extern "C" void bnet_JobShard_dtor_46a30(void* queue);  // 141346a30
extern "C" void bnet_JobQueueSet_ctor(void* queue);  // 1413455f0: the same of a work queue
extern "C" void bnet_JobQueueSet_dtor_467b0(void* queue);  // 1413467b0
extern "C" ServerTable* bnet_ServerTable_ServerTable_CopyAddresses(ServerTable* self, const ServerTable* other);  // 141383e20: copy constructor
extern "C" void* bnet_Client_CreateHttpWorkers(WorkerPool* self, size_t count);  // 141347e80: makes the workers
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_59920(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 141259920: move assignment
extern "C" bnet::OwnedPointer* bnet_OwnedPointer_assign_46ad0(bnet::OwnedPointer* self, bnet::OwnedPointer* other);  // 141346ad0: move assignment
extern "C" void* bnet_LibrarySettings_LibrarySettings_Copy(void* self, const void* other);  // 141258ce0: copy constructor of the larger part of the options
extern "C" ThreadPlacement* sub_141345fd0(ThreadPlacement* self, bnet::LibraryOptions* options);  // constructor
extern "C" ThreadPlacement* bnet_JobLists_JobLists_Copy(ThreadPlacement* self, const ThreadPlacement* other);  // 141345ec0: copy constructor
extern "C" void bnet_Buffer_Close_463c0(bnet::SmallVector<int, 4>* self);  // 1413463c0: destructor
extern "C" void bnet_Buffer_Close_81e30(bnet::SmallVector<unsigned long long, 4>* self);  // 141281e30: destructor
extern "C" void WaitUntilDone_47af0();  // 141347af0: what the network threads run
extern "C" Thread* bnet_JobQueue_StartThreads(JobQueue* self, size_t count);  // 141347f50: StartThreads
extern "C" void bnet_BlockAllocator_ctor(void* arena, size_t size);  // 1413e3580: constructor
extern "C" void bnet_Client_AddEvent(Client* self, int unk1, long long error, const char* text);  // 1413486a0: AddEvent

static __forceinline void StartWinSock(Client* self, const bnet::ProductInfo* product) {
    self->hasWinSock = false;
    if (!product->unk3f8)
        return;
    WSADATA data;
    int result = WSAStartup(MAKEWORD(2, 2), &data);
    if (result == 0) {
        self->hasWinSock = true;
        return;
    }
    Client* client = self;
    sub_1413e3870(&client, 1, ErrorFromWinSock(result), "Could not start WinSock 2.2");
}

static __forceinline void CopyOptional(OptionalNumber* self, unsigned long long value, bool hasValue) {
    self->hasValue = hasValue;
    if (hasValue)
        self->value = value;
}

static __forceinline void SetConnections(Connections* self, int unk55a8, Client* client) {
    self->unk55a8 = unk55a8;
    self->unk55b0 = client;
    self->unk55b8 = client;
    self->unk55c0 = client;
}

static __forceinline void MakeWorkers(WorkerPool* self, const Connections* connections, unsigned count) {
    bnet_ServerTable_ServerTable_CopyAddresses(&self->connections.servers, &connections->servers);
    self->connections.unk55a8 = connections->unk55a8;
    self->connections.unk55b0 = connections->unk55b0;
    self->connections.unk55b8 = connections->unk55b8;
    self->connections.unk55c0 = connections->unk55c0;
    self->workerCount = count;
    self->workers = bnet_Client_CreateHttpWorkers(self, count);
}

static __forceinline void Destroy(ThreadPlacement* self) {
    bnet_Buffer_Close_463c0(&self->priorities);
    bnet_Buffer_Close_81e30(&self->masks);
}

static __forceinline void StartJobs(JobQueue* self, WorkerPool* pool, const bnet::LibraryOptions* options) {
    bnet::LibraryOptions ownOptions;  // the constructor of the placement empties it
    bnet::CopyNumbers(&ownOptions, options);
    bnet_LibrarySettings_LibrarySettings_Copy(&ownOptions.network, &options->network);
    bnet::CopyFlags(&ownOptions, options);
    ThreadPlacement placement;
    JobQueue queue;
    const ThreadPlacement* made = sub_141345fd0(&placement, &ownOptions);
    queue.run = WaitUntilDone_47af0;
    queue.pool = pool;
    bnet_JobLists_JobLists_Copy(&queue.placement, made);
    queue.firstWorker = 0;

    const size_t threadCount = pool->workerCount;
    self->run = queue.run;
    self->pool = queue.pool;
    bnet_JobLists_JobLists_Copy(&self->placement, &queue.placement);
    self->firstWorker = queue.firstWorker;
    self->threadCount = threadCount;
    self->threads = bnet_JobQueue_StartThreads(self, threadCount);
    Destroy(&queue.placement);
    Destroy(&placement);
}

static __forceinline void ReportFailedThread(Client* self) {
    const Thread* last = self->jobs.threads + self->jobs.threadCount;
    for (const Thread* thread = self->jobs.threads; thread != last; ++thread) {
        if (thread->startResult) {
            bnet_Client_AddEvent(self, 3, thread->startResult, "One or more Network thread creations failed");
            return;
        }
    }
}

extern "C" Client* sub_141345670(Client* self, const ServerTable* servers, const bnet::ProductInfo* product, const bnet::LibraryOptions* options,
                                 bnet::OwnedPointer* callable1, bnet::OwnedPointer* callable2) throw(...) {
    const bnet::NetworkOptions* network = &options->network;
    self->vtbls[0] = DAT_141af1af8;
    self->vtbls[1] = DAT_141af1b08;
    self->vtbls[2] = DAT_141af1b30;
    self->events[0] = 0;
    self->events[1] = 0;
    self->events[2] = 0;
    self->events[3] = 0;
    bnet_CriticalSection_ctor(&self->eventsLock);
    StartWinSock(self, product);
    self->requests.vtbl = DAT_141af1ac0;
    self->requests.unk08 = 0;
    EHVectorConstructorIterator(self->requests.queues, sizeof(self->requests.queues[0]), 2, bnet_JobShard_ctor_45d30, bnet_JobShard_dtor_46a30);
    CopyOptional(&self->unk0740, network->unk0000.value, network->unk0000.hasValue);
    CopyOptional(&self->unk0750, network->unk0010.value, network->unk0010.hasValue);
    EHVectorConstructorIterator(self->workQueues, sizeof(self->workQueues[0]), 2, bnet_JobQueueSet_ctor, bnet_JobQueueSet_dtor_467b0);

    const int waitTime = network->waitTime;
    bnet_ServerTable_ServerTable_CopyAddresses(&self->connections.servers, servers);
    SetConnections(&self->connections, waitTime, self);
    MakeWorkers(&self->pool, &self->connections, options->threadCount);
    self->callable1.object = nullptr;
    self->callable1.deleter = nullptr;
    bnet::MoveFunctional(&self->callable1, callable1, bnet_OwnedPointer_assign_59920);
    self->callable2.object = nullptr;
    self->callable2.deleter = nullptr;
    bnet::MoveFunctional(&self->callable2, callable2, bnet_OwnedPointer_assign_46ad0);
    StartJobs(&self->jobs, &self->pool, options);

    self->unkb610 = 0;
    bnet_BlockAllocator_ctor(self->arena, 3 * 1024 * 1024);
    self->unkb648 = 10;
    self->requestQueues = &self->requests;
    self->unkb658 = network->unk0024;
    self->unkb659 = network->unk1430.unk00;
    self->unkb660 = network->unk1430.unk08;
    self->unkb668 = network->unk1430.unk10;
    self->unkb670[0] = network->unk1430.unk18;
    self->unkb670[1] = network->unk1430.unk20;
    self->unkb680[0] = nullptr;
    self->unkb680[1] = nullptr;
    bnet_CriticalSection_ctor(&self->unkb790);
    _InterlockedExchange8(&self->unkb570, 0);
    _InterlockedExchange8(&self->unkb571, 0);
    ReportFailedThread(self);
    return self;
}
