// name: bnet::JobQueue::StartThreads  // src: GUESS (confidence: medium) (the threads are called "BDKJobThread")
// Starts `count` worker threads, each with a worker of the manager, its own priority and its own processors. Returns the array of threads,
// or null if the manager has too few workers.
#include "bnet_support.h"
#include "global_names.h"  // global names

struct Worker {
    char unk0000[0x844C];               // 0000
    unsigned threadId;                  // 844c
    bool hasThreadId;                   // 8450
    char unk8451[0x247];                // 8451
};
static_assert(offsetof(Worker, threadId) == 0x844C && sizeof(Worker) == 0x8698, "Worker layout");
struct Manager {
    char unk0000[0x55C8];               // 0000
    size_t workerCount;                 // 55c8
    Worker* workers;                    // 55d0
};
static_assert(offsetof(Manager, workerCount) == 0x55C8, "Manager layout");
struct Owner;
struct ThreadFunction {  // what the thread runs: an object with a virtual call
    const void* vtbl;                   // 00
    Owner* owner;                       // 08
    Worker* worker;                     // 10
};
struct Thread {
    ThreadFunction* function;           // 00
    void* handle;                       // 08
    unsigned id;                        // 10
    unsigned pad14;                     // 14
    long long startResult;              // 18
};
static_assert(sizeof(Thread) == 0x20, "Thread layout");
struct JobQueue {
    Owner* owner;                             // 00
    Manager* manager;                         // 08
    bnet::SmallVector<size_t, 4> affinities;  // 10
    bnet::SmallVector<int, 4> priorities;     // 50
    size_t firstWorker;                       // 80
    size_t threadCount;                       // 88
    Thread* threads;                          // 90
};
static_assert(offsetof(JobQueue, priorities) == 0x50 && offsetof(JobQueue, firstWorker) == 0x80, "JobQueue layout");
extern "C" char DAT_141af1cc8[];  // vtable of ThreadFunction
extern "C" long long bnet_Thread_Start(Thread* self, size_t affinity, int priority, const char* name);  // 141385700: starts the thread

// The setting of one worker. The workers beyond the end of the list get the first one that is kept in the object.
template <class T, size_t kInline>
static __forceinline const T& SettingOf(const bnet::SmallVector<T, kInline>* settings, size_t worker) {
    if (worker >= settings->size)
        return settings->inlineItems[0];
    return settings->IsInline() ? settings->inlineItems[worker] : settings->first[worker];
}

static __forceinline void StartThread(JobQueue* self, Thread* thread, size_t index) {
    Worker* worker = &self->manager->workers[index];
    int priority = SettingOf(&self->priorities, index);
    size_t affinity = SettingOf(&self->affinities, index);
    Owner* owner = self->owner;
    ThreadFunction* function = (ThreadFunction*)g_bnet_ModDetails_dtor_pItem(sizeof(ThreadFunction));
    function->vtbl = bnet_JobThread_Function_vftable;
    function->worker = worker;
    function->owner = owner;
    thread->function = function;
    thread->handle = nullptr;
    thread->id = 0;
    thread->startResult = bnet_Thread_Start(thread, affinity, priority, "BDKJobThread");
    Worker* started = &self->manager->workers[index];
    started->threadId = thread->id;
    if (!started->hasThreadId)
        started->hasThreadId = true;
}

extern "C" Thread* sub_141347f50(JobQueue* self, size_t count) {
    if (!self->manager || self->firstWorker + count - 1 > self->manager->workerCount)
        return nullptr;
    Thread* threads = (Thread*)g_bnet_ModDetails_dtor_pItem(count * sizeof(Thread));
    for (size_t i = self->firstWorker; i < self->firstWorker + count; ++i)
        StartThread(self, &threads[i], i);
    return threads;
}
