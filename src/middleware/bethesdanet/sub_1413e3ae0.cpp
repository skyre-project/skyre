// name: HttpWorker::HttpWorker  // src: GUESS (confidence: low) (one of several in an array; it keeps the list of the different servers from a table of 20)
// Makes a worker for requests to the servers of a table. Servers that are the same share one entry of the worker's list; `serverIndex` tells
// which entry each place of the table has.
#include <intrin.h>
#include "bnet_support.h"
#include "global_names.h"

constexpr size_t kServerCount = 20;
constexpr size_t kServerSize = 0x448;

struct ServerState {
    char unk000[0x238];  // 000
};
struct Server {
    char address[kServerSize];          // 000
    ServerState state;                  // 448
};
static_assert(sizeof(Server) == 0x680, "Server layout");
using Servers = bnet::SmallVector<Server, kServerCount>;

struct Operation {
    const void* vtbl;                   // 000
    void* unk008[2];                    // 008
    const void* secondVtbl;             // 018
    char unk020[0xC0];                  // 020
    char lock[8];                       // 0E0  a reader-writer lock
    const void* queuesVtbl;             // 0E8
    int unk0F0;                         // 0F0
    int pad0F4;                         // 0F4
    char queues[2][0x40];               // 0F8
};
static_assert(sizeof(Operation) == 0x178, "Operation layout");
struct HttpWorker {
    const void* vtbl;                   // 0000
    Operation operation;                // 0008
    const void* thirdVtbl;              // 0180
    Servers servers;                    // 0188
    size_t serverIndex[kServerCount];   // 83A8
    int unk8448;                        // 8448
    int pad844C;                        // 844C
    bool unk8450;                       // 8450
    char pad8451[7];                    // 8451
    void* unk8458;                      // 8458
    bool unk8460;                       // 8460
    char pad8461[7];                    // 8461
    void* unk8468;                      // 8468
    void* unk8470;                      // 8470
    volatile char unk8478;              // 8478
    char pad8479[7];                    // 8479
    int unk8480;                        // 8480
    int pad8484;                        // 8484
    void* unk8488;                      // 8488
    void* unk8490;                      // 8490
    void* unk8498;                      // 8498
    bool unk84A0;                       // 84A0
};
static_assert(offsetof(HttpWorker, thirdVtbl) == 0x180, "HttpWorker layout");
static_assert(offsetof(HttpWorker, serverIndex) == 0x83A8, "HttpWorker layout");
static_assert(offsetof(HttpWorker, unk84A0) == 0x84A0, "HttpWorker layout");

extern "C" void bnet_TaskList_ctor(void* self);  // 141382570: the constructor of the base of operations with children
extern "C" void* bnet_SharedMutex_ctor(void* lock);  // 1413821d0: InitializeSRWLock
extern "C" void EHVectorConstructorIterator(void* array, size_t itemSize, size_t count, void* (*construct)(void* item), void (*destroy)(void* item));  // 1415a7fc4: `eh vector constructor iterator'
extern "C" void* bnet_JobShard_ctor_f9660(void* queue);  // 1412f9660: makes a queue
extern "C" void bnet_JobShard_dtor_f9f20(void* queue);  // 1412f9f20: destroys a queue
extern "C" const void* bnet_ServerTable_Get(const void* table, int index);  // 141384da0: an address of the table
extern "C" bool bnet_ServerAddress_equals(const void* first, const void* second);  // 141384690: the addresses are the same
extern "C" void* sub_141384030(char (*self)[kServerSize], const void* other);  // copy constructor of an address
extern "C" void bnet_ServerAddress_dtor(char (*self)[kServerSize]);  // 1412f9f40: its destructor
extern "C" void* bnet_RequestBuffers_ctor(ServerState* self);  // 1413d2cc0: constructor
extern "C" void bnet_HttpConnection_dtor(ServerState* self);  // 1413d2cf0: destructor
extern "C" void bnet_FixedVector_bnet_ConnectionEntry_20_push_back(Servers* self, Server* server);  // 1413e50f0: push_back, moves the server
extern "C" volatile long long DAT_143351400;  // how many of these objects there were
extern "C" char DAT_141af1af0[];  // vtables of the base classes ...
extern "C" char DAT_141ae6418[];
extern "C" char DAT_141ae6468[];
extern "C" char DAT_141ae64a8[];
extern "C" char DAT_141ae64f8[];
extern "C" char DAT_141b0d3c8[];
extern "C" char DAT_141b0d3d8[];  // ... and of the class
extern "C" char DAT_141b0d3e0[];
extern "C" char DAT_141b0d430[];
extern "C" char DAT_141b0d440[];
extern "C" char DAT_141ae6478[];  // vtable of the pair of queues

static __forceinline void SetVtables(Operation* self, const void* vtbl, const void* secondVtbl) {
    self->vtbl = vtbl;
    self->secondVtbl = secondVtbl;
}

static __forceinline void Construct(Operation* self) {
    bnet_TaskList_ctor(self);
    SetVtables(self, bnet_implComposite_ThreadSafe_vftable, bnet_implComposite_ThreadSafe_vftable_for_IJobCollection);
    bnet_SharedMutex_ctor(self->lock);
    SetVtables(self, bnet_Composite_ThreadSafe_vftable, bnet_Composite_ThreadSafe_vftable_for_IJobCollection);
    self->queuesVtbl = bnet_ProducerConsumerQueue_Job_ThreadSafe_vftable;
    self->unk0F0 = 0;
    EHVectorConstructorIterator(self->queues, sizeof(self->queues[0]), 2, bnet_JobShard_ctor_f9660, bnet_JobShard_dtor_f9f20);
    self->secondVtbl = bnet_Sequence_ThreadSafe_vftable_for_IJobCollection;
}

struct NewServer : Server {
    __forceinline explicit NewServer(const void* tableAddress) {
        sub_141384030(&address, tableAddress);
        bnet_RequestBuffers_ctor(&state);
    }
    __forceinline ~NewServer() {
        bnet_HttpConnection_dtor(&state);
        bnet_ServerAddress_dtor(&address);
    }
};

static __forceinline size_t FindOrAdd(Servers* servers, const void* address) {
    for (size_t i = 0; i < servers->size; ++i) {
        const Server* list = servers->IsInline() ? servers->inlineItems : servers->first;
        if (bnet_ServerAddress_equals(list[i].address, address))
            return i;
    }
    {
        NewServer server(address);
        bnet_FixedVector_bnet_ConnectionEntry_20_push_back(servers, &server);
    }
    return servers->size - 1;
}

extern "C" HttpWorker* sub_1413e3ae0(HttpWorker* self, const void* table, int unk8448, void* unk8458, bool unk8460, void* const* unk8468, void* const* unk8470) {
    self->vtbl = bnet_NetworkLoop_CounterBase_vftable;
    _InterlockedExchangeAdd64(&g_bnet_NetworkLoopCount, 1);
    Construct(&self->operation);
    self->vtbl = DAT_141b0d3d8;
    SetVtables(&self->operation, DAT_141b0d3e0, DAT_141b0d430);
    self->thirdVtbl = DAT_141b0d440;
    bnet::SetEmpty<Server>(&self->servers);
    self->servers.size = 0;
    self->unk8448 = unk8448;
    self->unk8450 = false;
    self->unk8458 = unk8458;
    self->unk8460 = unk8460;
    self->unk8468 = *unk8468;
    self->unk8470 = *unk8470;
    self->unk8480 = 0;
    self->unk8488 = nullptr;
    self->unk8498 = nullptr;
    self->unk84A0 = false;
    _InterlockedExchange8(&self->unk8478, 0);
    for (size_t i = 0; i < kServerCount; ++i)
        self->serverIndex[i] = FindOrAdd(&self->servers, bnet_ServerTable_Get(table, (int)i));
    return self;
}
