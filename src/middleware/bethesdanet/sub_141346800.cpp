// name: bnet::Network::~Network  // src: GUESS (confidence: high) (stops threads and Winsock, destroys locks, slots and queues; its deleting destructor frees 0xB7B8 bytes)
// Destroys the part of the library that talks to the network: the threads and their queues first, then locks, requests and Winsock.
#include <winsock2.h>
#include <intrin.h>
#include "bnet_callback.h"
#include "msvc_shared_ptr.h"
#include "global_names.h"

struct Slot {
    char bytes[0x448];
};
struct LockPair {
    char bytes[0xC8];
};
struct Lock {
    char bytes[0x40];
};
struct Network {
    const void* vtbl;                   // 0000
    const void* vtbl08;                 // 0008
    const void* vtbl10;                 // 0010
    char unk0018[0x668];                // 0018
    char lock0680[0x28];                // 0680
    bool isWinsockStarted;              // 06a8
    char pad06a9[7];                    // 06a9
    const void* vtbl06b0;               // 06b0
    char unk06b8[8];                    // 06b8
    Lock locks06c0[2];                  // 06c0
    char unk0740[8];                    // 0740
    bool hasUnk0740;                    // 0748
    char unk0749[0xF];                  // 0749
    bool hasUnk0750;                    // 0758
    char pad0759[7];                    // 0759
    LockPair lockPairs[2];              // 0760
    Slot slots[20];                     // 08f0
    char unk5e90[0x28];                 // 5e90
    char jobQueue[0x55D8];              // 5eb8  a bnet::JobQueue
    bnet::OwnedPointer ownedB490;       // b490
    char unkb4a0[0x60];                 // b4a0
    bnet::OwnedPointer ownedB500;       // b500
    char unkb510[0x68];                 // b510
    char threads[0x10];                 // b578  the queue of the worker threads, up to b618
    char affinities[0x40];              // b588
    char priorities[0x50];              // b5c8
    const void* vtblB618;               // b618
    char unkb620[0x68];                 // b620
    msvc::RefCount* weakOwner;          // b688
    char unkb690[0x100];                // b690
    char lockB790[0x28];                // b790
};
static_assert(offsetof(Network, vtbl06b0) == 0x6B0 && offsetof(Network, locks06c0) == 0x6C0 && offsetof(Network, slots) == 0x8F0, "Network layout");
static_assert(offsetof(Network, jobQueue) == 0x5EB8 && offsetof(Network, ownedB500) == 0xB500, "Network layout");
static_assert(offsetof(Network, priorities) == 0xB5C8 && offsetof(Network, weakOwner) == 0xB688 && offsetof(Network, lockB790) == 0xB790, "Network layout");
extern "C" char DAT_141af1af8[];  // the three vtables of the class; the others are those of its base classes and members
extern "C" char DAT_141af1b08[];
extern "C" char DAT_141af1b30[];
extern "C" char DAT_141af1a50[];
extern "C" char DAT_141af1a68[];
extern "C" char DAT_141af1a90[];
extern "C" void bnet_JobQueue_DestroyWorkers(void* threads);  // 141347c00: waits for the end of all threads
extern "C" void bnet_JobQueue_SetThreadCount(void* threads, size_t count);  // 141348ec0: SetThreadCount
extern "C" void bnet_CriticalSection_dtor(void* lock);  // 1412ed480: DeleteCriticalSection
extern "C" void bnet_BlockAllocator_dtor(void* self);  // 1413e3640: destructors
extern "C" void bnet_Buffer_Close_463c0(void* self);  // 1413463c0
extern "C" void bnet_Buffer_Close_81e30(void* self);  // 141281e30
extern "C" void sub_141346300(void* self);
extern "C" void bnet_Buffer_Close_46420(void* self);  // 141346420
extern "C" void bnet_ServerAddress_dtor(void* slot);  // 1412f9f40
extern "C" void bnet_JobQueueSet_dtor_467b0(void* lockPair);  // 1413467b0
extern "C" void bnet_JobShard_dtor_46a30(void* lock);  // 141346a30
extern "C" void CRT_EHVectorDestructorIterator(void* items, size_t size, size_t count, void (*destroy)(void*));  // 1415a7e5c: `eh vector destructor iterator'

static __forceinline void StopThreads(Network* self) {
    bnet_JobQueue_DestroyWorkers(self->threads);
    bnet_JobQueue_SetThreadCount(self->threads, 0);
    bnet_Buffer_Close_463c0(self->priorities);
    bnet_Buffer_Close_81e30(self->affinities);
}

static __forceinline void ReleaseWeak(msvc::RefCount* count) {
    if (count && _InterlockedExchangeAdd(&count->weaks, -1) == 1)
        (*(const msvc::RefCountVtbl* const*)count)->deleteThis(count);
}

static __forceinline void StopWinsock(Network* self) {
    if (!self->isWinsockStarted)
        return;
    WSACleanup();
    self->isWinsockStarted = false;
}

extern "C" void sub_141346800(Network* self) {
    self->vtbl = DAT_141af1af8;
    self->vtbl08 = DAT_141af1b08;
    self->vtbl10 = DAT_141af1b30;
    bnet_JobQueue_DestroyWorkers(self->threads);
    bnet_CriticalSection_dtor(self->lockB790);
    ReleaseWeak(self->weakOwner);
    bnet_BlockAllocator_dtor(self->unkb620);
    self->vtblB618 = bnet_impl_IPool_vftable;
    StopThreads(self);
    self->ownedB500.Reset();
    self->ownedB490.Reset();
    sub_141346300(self->jobQueue);
    CRT_EHVectorDestructorIterator(self->slots, sizeof(Slot), 20, bnet_ServerAddress_dtor);
    CRT_EHVectorDestructorIterator(self->lockPairs, sizeof(LockPair), 2, bnet_JobQueueSet_dtor_467b0);
    if (self->hasUnk0750)
        self->hasUnk0750 = false;
    if (self->hasUnk0740)
        self->hasUnk0740 = false;
    CRT_EHVectorDestructorIterator(self->locks06c0, sizeof(Lock), 2, bnet_JobShard_dtor_46a30);
    self->vtbl06b0 = bnet_IProducerConsumerQueue_BaseCallback_vftable;
    StopWinsock(self);
    bnet_CriticalSection_dtor(self->lock0680);
    bnet_Buffer_Close_46420(self->unk0018);
    self->vtbl08 = bnet_IHttpConnectionProvider_vftable;
}
