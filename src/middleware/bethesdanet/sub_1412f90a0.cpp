// name: bnet::Engine::Engine  // src: GUESS (confidence: high) (constructor of the bnet runtime/context object at a1. Builds a temporary 20-slot table from a2 (destroyed on exit), runs the base initializer)
// Constructor of the running library: the client with its servers, a list of jobs with a thread
// of its own for the user and another for the queue, random numbers, and the id of this session.
#include <stddef.h>
#include <stdint.h>
#include <new>
#include <random>
#include "bnet_support.h"
#include "global_names.h"  // global names

struct Service;
struct ServerTable;

namespace {
constexpr int kNumServers = 20;

struct ThreadPlace {  // how one thread runs
    int priority;             // 00  src: GUESS (high) (argument of bnet::Thread::Start)
    unsigned long long mask;  // 08  src: GUESS (high) (argument of bnet::Thread::Start)
};
struct Options {  // bnet::LibraryOptions
    int unk0000;              // 0000
    bool unk0004;             // 0004
    unsigned char _pad_5[0x2B];
    int waitTime;             // 0030  src: GUESS (medium) (the time that 1412fd640 sleeps between two looks)
    unsigned char _pad_34[0x114];
    ThreadPlace queueThread;  // 0148  src: GUESS (high) (the thread is called "BDK Queue Thread")
    ThreadPlace userThread;   // 0158  src: GUESS (high) (the thread is called "BDK User Thread")
};
static_assert(offsetof(Options, queueThread) == 0x148 && offsetof(Options, userThread) == 0x158, "Options layout");

struct ServerSettings {
    unsigned char servers[kNumServers][0x930];  // 0000  src: GUESS (high) (141383eb0 makes the table of addresses from them)
    int platform;                               // B7C0  src: GUESS (low)
};
static_assert(offsetof(ServerSettings, platform) == 0xB7C0, "ServerSettings layout");
}  // namespace

extern "C" ServerTable* bnet_ServerTable_ServerTable_FromSettings(void* table, const ServerSettings* settings) throw(...);  // 141383eb0: constructor
extern "C" void bnet_ServerAddress_dtor(void* self);  // 1412f9f40
extern "C" void CRT_EHVectorDestructorIterator(void* items, unsigned long long size, unsigned long long count, void (*destroy)(void*)) throw(...);  // 1415a7e5c
extern "C" void sub_141345670(void* self, const ServerTable* servers, const void* product, const Options* options, void* firstCallable, void* secondCallable) throw(...);  // bnet::Client::Client
extern "C" void* bnet_Network_dtor(void* self);  // 141346800: bnet::Client::~Client
extern "C" void* bnet_CompositeJob_ctor(void* self) throw(...);  // 1412f8c30
extern "C" void bnet_TaskList_dtor(void** self);  // 1413825b0
extern "C" long long bnet_Thread_Start(void* self, unsigned long long mask, int priority, const char* name) throw(...);  // 141385700
extern "C" void Thread_dtor(void* self);  // 141385630
extern "C" bool bnet_Thread_WaitUntilReady_B7C0(Service* self);  // 1412fd640
extern "C" bool bnet_Thread_WaitUntilReady_D828(Service* self);  // 1412fd520
extern "C" void* bnet_SharedMutex_ctor(void* self) throw(...);  // 1413821d0
extern "C" void bnet_FixedVector_dtor_f99b0(void* self);  // 1412f99b0
extern "C" bnet::FixedString<40>* bnet_Utilities_GenerateUUID(bnet::FixedString<40>* self) throw(...);  // 14133edd0
extern "C" void bnet_Client_AddEvent(void* self, int kind, long long error, const char* text) throw(...);  // 1413486a0
extern "C" long long crt_Xtime_get_ticks() throw(...);  // 1415a6ede

extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" const char vtbl_141ae65f8[];  // of the processor for the user's jobs
extern "C" const char vtbl_141ae6648[];
extern "C" const char vtbl_141ae6658[];  // of the processor for the queue's jobs
extern "C" const char vtbl_141ae66a8[];
extern "C" const char vtbl_141ae6c30[];  // of a functional with a method and its object
extern "C" const char DAT_141ae66d8[];
extern "C" const char DAT_141ae66e8[];

namespace {
struct ServerAddresses {  // bnet::ServerTable
    alignas(8) char servers[kNumServers][0x448];
    __forceinline ServerAddresses() {}
    __forceinline ~ServerAddresses() { CRT_EHVectorDestructorIterator(servers, sizeof(servers[0]), kNumServers, bnet_ServerAddress_dtor); }
};

struct Client {  // bnet::Client
    char data[0xB7B8];
    __forceinline Client(const ServerTable* servers, const void* product, const Options* options, void* firstCallable, void* secondCallable) {
        sub_141345670(this, servers, product, options, firstCallable, secondCallable);
    }
    __forceinline ~Client() { bnet_Network_dtor(this); }
};

struct CompositeJob {  // bnet::CompositeJob
    const void* vtbl;           // 000
    char unk008[0x10];          // 008
    const void* collectionVtbl;  // 018  src: GUESS (medium) (of its base class IJobCollection)
    char unk020[0x158];         // 020
    __forceinline CompositeJob() { bnet_CompositeJob_ctor(this); }
    __forceinline ~CompositeJob() { bnet_TaskList_dtor((void**)this); }
};
struct Jobs : CompositeJob {  // the two classes that are made from it differ in their methods
    __forceinline Jobs(const void* ownVtbl, const void* ownCollectionVtbl) {
        vtbl = ownVtbl;
        collectionVtbl = ownCollectionVtbl;
    }
};
static_assert(sizeof(Jobs) == 0x178, "Jobs layout");

typedef bool (*ThreadFunction)(Service* service);

struct Work {  // what a thread does: a method and its object
    const void* vtbl;           // 00
    ThreadFunction function;    // 08  src: GUESS (high)
    Service* service;           // 10  src: GUESS (high)
};

struct Thread {  // bnet::Thread
    Work* work;                 // 00  src: GUESS (high)
    void* handle;               // 08  src: GUESS (high) (141385700 keeps the handle and the id)
    int id;                     // 10  src: GUESS (high)
    __forceinline Thread() {}
    __forceinline ~Thread() { Thread_dtor(this); }

    // Returns why the thread could not be made, or 0.
    __forceinline long long Start(ThreadFunction function, Service* service, unsigned long long mask, int priority, const char* name) {
        Work* const newWork = (Work*)g_bnet_ModDetails_dtor_pItem(sizeof(Work));
        newWork->vtbl = vtbl_141ae6c30;
        newWork->function = function;
        newWork->service = service;
        work = newWork;
        handle = nullptr;
        id = 0;
        return bnet_Thread_Start(this, mask, priority, name);
    }
};

struct Queue {  // what waits for the user's thread
    Service* service;           // 00  src: GUESS (medium)
    unsigned long long unk08;   // 08
    struct SharedMutex {
        char data[8];
        __forceinline SharedMutex() { bnet_SharedMutex_ctor(this); }
    } lock;                     // 10  src: GUESS (medium) (bnet::SharedMutex)
    struct Items : bnet::Vector<char> {
        size_t size;            // 18  src: GUESS (medium)
        char inlineItems[0xB00];  // 20
        __forceinline Items() {
            bnet::SetEmpty<char>(this);
            size = 0;
        }
        __forceinline ~Items() { bnet_FixedVector_dtor_f99b0(this); }
    } items;                    // 18  src: GUESS (medium)
    __forceinline explicit Queue(Service* ownService) : service(ownService), unk08(1) {}
};
static_assert(offsetof(Queue, items) == 0x18 && sizeof(Queue) == 0xB38, "Queue layout");

struct SessionId : bnet::FixedString<40> {
    __forceinline SessionId() { bnet_Utilities_GenerateUUID(this); }
    __forceinline ~SessionId() { ((bnet::Vector<char>*)this)->FreeBlock(); }
};
static_assert(sizeof(SessionId) == 0x48, "SessionId layout");
}  // namespace

struct Service : Client {
    int waitTime;               // B7B8  src: GUESS (medium)
    Jobs userJobs;              // B7C0  src: GUESS (high)
    Thread userThread;          // B938  src: GUESS (high)
    long long userThreadError;  // B950  src: GUESS (high)
    bool unkB958;               // B958
    bool unkB959;               // B959
    int unkB95C;                // B95C
    int state;                  // B960  src: GUESS (medium) (1412feeb0 and 1412fef40 set it while the library stops)
    std::mt19937 random;        // B964  src: GUESS (high) (the constants of that generator)
    Queue queue;                // CCF0  src: GUESS (medium)
    Jobs queueJobs;             // D828  src: GUESS (high)
    Thread queueThread;         // D9A0  src: GUESS (high)
    long long queueThreadError;  // D9B8  src: GUESS (high)
    int platform;               // D9C0  src: GUESS (low)
    long long unkD9C8;          // D9C8
    SessionId sessionId;        // D9D0  src: GUESS (medium) (1412fdcd0 is bnet::Engine::NewSessionUUID)
    long long startTime;        // DA18  src: GUESS (medium)
    bool unkDA20;               // DA20
    bool unkDA21;               // DA21
    unsigned long long unkDA28;  // DA28

    __forceinline Service(const ServerSettings* settings, const void* product, const Options* options, void* firstCallable, void* secondCallable);
};
static_assert(offsetof(Service, userJobs) == 0xB7C0 && offsetof(Service, random) == 0xB964 && offsetof(Service, queue) == 0xCCF0, "Service layout");
static_assert(offsetof(Service, queueJobs) == 0xD828 && offsetof(Service, sessionId) == 0xD9D0 && sizeof(Service) == 0xDA30, "Service layout");

Service::Service(const ServerSettings* settings, const void* product, const Options* options, void* firstCallable, void* secondCallable)
    : Client(bnet_ServerTable_ServerTable_FromSettings(ServerAddresses().servers, settings), product, options, firstCallable, secondCallable),
      waitTime(options->waitTime),
      userJobs(vtbl_141ae65f8, vtbl_141ae6648),
      userThreadError(userThread.Start(bnet_Thread_WaitUntilReady_B7C0, this, options->userThread.mask, options->userThread.priority, str_BDKUserThread)),
      unkB958(options->unk0004), unkB959(false), unkB95C(options->unk0000), state(0),
      random((unsigned)crt_Xtime_get_ticks()),
      queue(this),
      queueJobs(vtbl_141ae6658, vtbl_141ae66a8),
      queueThreadError(queueThread.Start(bnet_Thread_WaitUntilReady_D828, this, options->queueThread.mask, options->queueThread.priority, str_BDKQueueThread)),
      platform(settings->platform), unkD9C8(-1), startTime(crt_Xtime_get_ticks()), unkDA20(false), unkDA21(false), unkDA28(0) {
    if (userThreadError)
        bnet_Client_AddEvent(this, 3, userThreadError, "User Processor thread creation failed");
    if (queueThreadError)
        bnet_Client_AddEvent(this, 3, queueThreadError, "Job Processor thread creation failed");

    switch (platform) {
    case 1:
    case 8: unkD9C8 = -1; break;
    case 2:
    case 6: unkD9C8 = 0x233; break;
    case 3:
    case 7: unkD9C8 = 0x230; break;
    case 4: unkD9C8 = 0x232; break;
    case 5: unkD9C8 = 0x231; break;
    }
}

extern "C" Service* sub_1412f90a0(void* memory, const ServerSettings* settings, const void* product, const Options* options, void* firstCallable, void* secondCallable) throw(...) {
    __assume(memory != nullptr);
    return new (memory) Service(settings, product, options, firstCallable, secondCallable);
}
