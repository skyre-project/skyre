// bnet_client.h -- the two large objects of the client library: the engine, which the game starts, and the base class of its network service.
// src: GUESS (confidence: medium) (layouts as 141345670 and 1412fe2d0 use them)
#pragma once
#include "bnet_library_options.h"
#include "bnet_vector.h"

struct Client;
struct ServerTable {
    char servers[0x55A0];  // 0000  20 of 0x448 bytes
    void* unk55a0;         // 55a0
};
struct Connections {
    ServerTable servers;  // 0000
    int unk55a8;          // 55a8
    int pad55ac;          // 55ac
    Client* unk55b0;      // 55b0
    Client* unk55b8;      // 55b8
    Client* unk55c0;      // 55c0
};
static_assert(offsetof(Connections, unk55a8) == 0x55A8 && sizeof(Connections) == 0x55C8, "Connections layout");
struct WorkerPool {
    Connections connections;  // 0000
    size_t workerCount;       // 55c8
    void* workers;            // 55d0
};
static_assert(offsetof(WorkerPool, workerCount) == 0x55C8 && sizeof(WorkerPool) == 0x55D8, "WorkerPool layout");
struct ThreadPlacement {
    bnet::SmallVector<unsigned long long, 4> masks;  // 00
    bnet::SmallVector<int, 4> priorities;            // 40
};
static_assert(sizeof(ThreadPlacement) == 0x70, "ThreadPlacement layout");
struct Thread {
    void* work;             // 00  src: GUESS (high) (what the thread does; 141385700 gives it to the new thread)
    void* handle;           // 08  src: GUESS (high) (141385700 keeps the handle and the id)
    int id;                 // 10  src: GUESS (high)
    long long startResult;  // 18  an error, or 0
};
static_assert(sizeof(Thread) == 0x20, "Thread layout");
struct JobQueue {
    void (*run)();              // 00
    WorkerPool* pool;           // 08
    ThreadPlacement placement;  // 10
    size_t firstWorker;         // 80
    size_t threadCount;         // 88
    Thread* threads;            // 90
};
static_assert(offsetof(JobQueue, firstWorker) == 0x80 && sizeof(JobQueue) == 0x98, "JobQueue layout");
struct RequestQueues {
    const void* vtbl;       // 00
    int unk08;              // 08
    int pad0c;              // 0c
    char queues[2][0x40];   // 10
};
static_assert(sizeof(RequestQueues) == 0x90, "RequestQueues layout");
struct CriticalSection {
    char bytes[0x28];  // 00
};
struct OptionalNumber {
    unsigned long long value;  // 00
    bool hasValue;             // 08
    char pad09[7];             // 09
};
struct Client {
    const void* vtbls[3];              // 0000
    unsigned long long events[4];      // 0018  the list of events: empty
    char eventItems[0x648];            // 0038  its first three
    CriticalSection eventsLock;        // 0680
    bool hasWinSock;                   // 06a8
    char pad06a9[7];                   // 06a9
    RequestQueues requests;            // 06b0
    OptionalNumber unk0740;            // 0740
    OptionalNumber unk0750;            // 0750
    char workQueues[2][0xC8];          // 0760
    Connections connections;           // 08f0
    WorkerPool pool;                   // 5eb8
    bnet::OwnedPointer callable1;      // b490  a functional, with its buffer
    char callable1Buffer[0x60];        // b4a0
    bnet::OwnedPointer callable2;      // b500  another one
    char callable2Buffer[0x60];        // b510
    volatile char unkb570;             // b570
    volatile char unkb571;             // b571
    char padb572[6];                   // b572
    JobQueue jobs;                     // b578
    int unkb610;                       // b610
    int padb614;                       // b614
    char arena[0x30];                  // b618
    int unkb648;                       // b648
    int padb64c;                       // b64c
    RequestQueues* requestQueues;      // b650
    bool unkb658;                      // b658
    bool unkb659;                      // b659
    char padb65a[6];                   // b65a
    double unkb660;                    // b660
    double unkb668;                    // b668
    double unkb670[2];                 // b670
    void* unkb680[2];                  // b680
    char unkb690[0x100];               // b690
    CriticalSection unkb790;           // b790
};
static_assert(offsetof(Client, eventsLock) == 0x680 && offsetof(Client, requests) == 0x6B0, "Client layout");
static_assert(offsetof(Client, workQueues) == 0x760 && offsetof(Client, connections) == 0x8F0, "Client layout");
static_assert(offsetof(Client, pool) == 0x5EB8 && offsetof(Client, callable1) == 0xB490, "Client layout");
static_assert(offsetof(Client, callable2) == 0xB500 && offsetof(Client, jobs) == 0xB578, "Client layout");
static_assert(offsetof(Client, arena) == 0xB618 && offsetof(Client, unkb658) == 0xB658, "Client layout");
static_assert(offsetof(Client, unkb790) == 0xB790, "Client layout");

struct Engine {
    char unk0000[0xE0];           // 0000
    bnet::OwnedPointer callable;  // 00e0  a functional, with its buffer
    char callableBuffer[0x60];    // 00f0
    bnet::OwnedPointer onStopped;  // 0150  src: GUESS (high) (1412fef40 keeps the functional to call at the end), with its buffer
    char onStoppedBuffer[0x60];   // 0160
    LibrarySettings settings;     // 01c0
    volatile char isConstructed;  // 1a50
    volatile char isStarting;     // 1a51
    volatile char isStarted;      // 1a52
    volatile char isStopping;     // 1a53  src: GUESS (high) (1412fef40)
    volatile char isStopped;      // 1a54  src: GUESS (medium) (1412fbd80 waits for it)
    char unk1a55[0x1B];           // 1a55
    bnet::OwnedPointer service;   // 1a70  a NetworkService
};
static_assert(offsetof(Engine, callable) == 0xE0 && offsetof(Engine, settings) == 0x1C0, "Engine layout");
static_assert(offsetof(Engine, onStopped) == 0x150 && offsetof(Engine, isStopping) == 0x1A53, "Engine layout");
static_assert(offsetof(Engine, isConstructed) == 0x1A50 && offsetof(Engine, service) == 0x1A70, "Engine layout");
