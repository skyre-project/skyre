// bnet_service.h -- the object that runs the client library: the client with its servers, a list of jobs with a thread of its own for the user
// and another for the queue, and the id of the session. The engine (bnet_client.h) owns it.
// src: GUESS (confidence: high) (layouts as the constructor 1412f90a0 and 1412f8c30 make them); class names src: EXE (vtables) unless noted.
#pragma once
#include <intrin.h>
#include <random>
#include "bnet_client.h"
#include "bnet_fixed_string.h"

extern "C" void Thread_dtor(Thread* self) throw(...);  // 141385630: destructor
extern "C" void CRT_EHVectorDestructorIterator(void* items, size_t size, size_t count, void (*destroy)(void* item));  // 1415a7e5c
extern "C" void bnet_JobShard_dtor_f9f20(void* self);  // 1412f9f20: destructor
extern "C" void bnet_TaskList_dtor(void* self);        // 1413825b0: destructor of the list without its queue
extern "C" void bnet_FixedVector_dtor_f99b0(void* self);  // 1412f99b0: destructor
extern "C" void bnet_Network_dtor(void* self);         // 141346800: bnet::Client::~Client
struct XTime {  // a time of the C runtime
    long long seconds;  // 00
    int nanoseconds;    // 08
};
extern "C" long long crt_Xtime_get_ticks();         // 1415a6ede: the time now, in 100 ns
extern "C" void crt_Thrd_sleep(const XTime* until);  // 1415a6ef0
extern "C" const char DAT_141ae63e8[];                 // vtable of bnet::IProducerConsumerQueue

namespace bnet {

struct JobCollection {  // bnet::IJobCollection
    struct Vtbl {
        void (*Add)(JobCollection* self, OwnedPointer* job);  // 00
        void* slots08[4];                                     // 08
        size_t (*GetCount)(JobCollection* self);              // 28
    };
    const Vtbl* vtbl;  // 00
};
struct JobShard {
    CriticalSection lock;              // 00
    bnet::Vector<OwnedPointer> jobs;  // 28
};
static_assert(sizeof(JobShard) == 0x40, "JobShard layout");

// A list of jobs that is a job itself; jobs from other threads wait in a queue of two parts.
struct CompositeJob {
    struct Vtbl {
        void* slots00[2];                               // 00
        void (*Start)(CompositeJob* self);              // 10  src: GUESS (medium)
        void (*Update)(CompositeJob* self);             // 18  src: GUESS (medium)
        void (*Cancel)(CompositeJob* self);             // 20  src: GUESS (medium)
        void* slot28;                                   // 28
        bool (*IsDone)(CompositeJob* self);             // 30  src: GUESS (medium)
        void* slot38;                                   // 38
        JobCollection* (*GetWaiting)(CompositeJob* self);  // 40  src: GUESS (medium)
    };
    const Vtbl* vtbl;           // 000
    void* unk008;               // 008
    volatile char isStarted;    // 010  src: GUESS (medium)
    volatile char isCancelled;  // 011
    JobCollection collection;   // 018
    OwnedPointer* firstJob;     // 020
    OwnedPointer* lastJob;      // 028
    OwnedPointer* endOfJobs;    // 030
    size_t jobCount;            // 038
    char inlineJobs[0xA0];      // 040
    void* sharedMutex;          // 0E0
    const void* queueVtbl;      // 0E8  bnet::ProducerConsumerQueue
    int unk0F0;                 // 0F0
    JobShard shards[2];         // 0F8

    // Cancels it if nobody has yet.
    __forceinline void CancelOnce() {
        if (!_InterlockedExchange8(&isCancelled, 1))
            vtbl->Cancel(this);
    }
};
static_assert(offsetof(CompositeJob, jobCount) == 0x38 && offsetof(CompositeJob, queueVtbl) == 0xE8, "CompositeJob layout");
static_assert(offsetof(CompositeJob, shards) == 0xF8 && sizeof(CompositeJob) == 0x178, "CompositeJob layout");

struct NetworkService;
struct UserQueue {  // what waits for the user's thread; class name src: GUESS (low)
    NetworkService* service;  // 000  src: GUESS (medium)
    unsigned long long unk08;  // 008
    void* sharedMutex;        // 010  src: GUESS (medium)
    void* items[3];           // 018  src: GUESS (medium) (a vector with room for its first items)
    size_t itemCount;         // 030  src: GUESS (medium)
    char inlineItems[0xB00];  // 038
};
static_assert(sizeof(UserQueue) == 0xB38, "UserQueue layout");

// src: GUESS (confidence: medium) (order and texts of 1412fd140 and of the functions that end one part each)
enum class ServiceState : int { kStarting, kRunning, kEndingProcessors, kEndingJobs, kEndingQueues, kEndingNetwork };

// Class name src: GUESS (confidence: medium).
struct NetworkService : Client {
    int waitTime;            // B7B8  src: GUESS (medium) (how long the two threads sleep)
    CompositeJob userJobs;   // B7C0
    Thread userThread;       // B938  "BDK User Thread"
    bool unkB958;            // B958
    bool unkB959;            // B959
    int unkB95C;             // B95C
    ServiceState state;      // B960
    std::mt19937 random;     // B964  src: GUESS (high) (the constants of that generator)
    UserQueue queue;         // CCF0
    CompositeJob queueJobs;  // D828
    Thread queueThread;      // D9A0  "BDK Queue Thread"
    int platform;            // D9C0  src: GUESS (low)
    long long unkD9C8;       // D9C8
    FixedString<40> sessionId;  // D9D0
    long long lastUpdate;    // DA18
    bool unkDA20;            // DA20
    bool unkDA21;            // DA21
    unsigned long long unkDA28;  // DA28
};
static_assert(sizeof(Client) == 0xB7B8 && offsetof(NetworkService, userJobs) == 0xB7C0, "NetworkService layout");
static_assert(offsetof(NetworkService, state) == 0xB960 && offsetof(NetworkService, queue) == 0xCCF0, "NetworkService layout");
static_assert(offsetof(NetworkService, queueJobs) == 0xD828 && offsetof(NetworkService, sessionId) == 0xD9D0, "NetworkService layout");
static_assert(offsetof(NetworkService, lastUpdate) == 0xDA18 && sizeof(NetworkService) == 0xDA30, "NetworkService layout");

__forceinline void Destroy(CompositeJob* self) {
    CRT_EHVectorDestructorIterator(self->shards, sizeof(JobShard), 2, bnet_JobShard_dtor_f9f20);
    self->queueVtbl = DAT_141ae63e8;
    bnet_TaskList_dtor(self);
}
// Destroys the object and frees its memory.
__forceinline void DeleteService(NetworkService* self) {
    if (!self)
        return;
    ((Vector<char>*)&self->sessionId)->FreeBlock();
    Thread_dtor(&self->queueThread);
    Destroy(&self->queueJobs);
    bnet_FixedVector_dtor_f99b0(self->queue.items);
    Thread_dtor(&self->userThread);
    Destroy(&self->userJobs);
    bnet_Network_dtor(self);
    Free(self);
}

// What the two threads run: does the jobs until there is nothing more to do, and sleeps in between.
__forceinline void KeepWorking(CompositeJob* jobs, const int& waitTime) {
    for (;;) {
        if (!jobs->vtbl->IsDone(jobs)) {
            if (!jobs->isStarted) {
                jobs->vtbl->Start(jobs);
                _InterlockedExchange8(&jobs->isStarted, 1);
            }
            jobs->vtbl->Update(jobs);
        }
        if (jobs->vtbl->IsDone(jobs))
            return;
        const long long milliseconds = waitTime;
        XTime until = {0, 0};
        if (milliseconds > 0) {
            const long long nanoseconds = (crt_Xtime_get_ticks() + milliseconds * 10000) * 100;
            until.seconds = nanoseconds / 1000000000;
            until.nanoseconds = (int)(nanoseconds % 1000000000);
        }
        crt_Thrd_sleep(&until);
    }
}

__forceinline NetworkService* ServiceOf(const Engine* engine) { return (NetworkService*)engine->service.object; }

}  // namespace bnet
