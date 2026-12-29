// bnet_connection_job.h -- a job of the library's connection object (the object of sub_14147cf00 / sub_14147ff10), started as
// retail inlines its constructor: while the connection is open, a job of 0x10D8 bytes (deleted by sub_14147e340, destroyed by
// sub_14147dd00) gets parts of the connection, a 16-byte key, the runner and a copy of the callback; `result` becomes its operation
// and the job goes into the connection's queue. Otherwise the operation fails at once with 0x2000000000013, as in sub_14147ff10.
// Retail: sub_141480730 and sub_1414809a0, the same job; the job's copy of the callback comes from slot 3 of the callback in the
// first, slot 4 in the second (the failure's copy is slot 3 in both). The callback answers with nothing (Callback<VoidAnswer>).
// src: GUESS (confidence: medium) (what the code does)
#pragma once
#include "bnet_callback.h"
#include "bs_bnet_operation.h"

namespace bnet {
namespace connection_job {

struct Runner;  // only passed on
struct Part;    // only addresses are passed on

// The callback the caller passes; the library keeps a copy on the heap: Clone (slot 3), and the job's copy from slot kJobCloneSlot.
template <int kJobCloneSlot> struct Source {
    using CloneFunction = OwnedPointer*(const Source* self, OwnedPointer* result);
    struct Vtbl {
        void* slots00[3];
        CloneFunction* clones[kJobCloneSlot - 2];  // 18  clones[0] is Clone
    };
    const Vtbl* vtbl;

    __forceinline OwnedPointer* Clone(OwnedPointer* result) const { return vtbl->clones[0](this, result); }
    __forceinline OwnedPointer* CloneForJob(OwnedPointer* result) const { return vtbl->clones[kJobCloneSlot - 3](this, result); }
};

struct Queue {
    struct Vtbl {
        void (*Push)(Queue* self, OwnedPointer* request);  // 00  takes the request by value
    };
    const Vtbl* vtbl;
};

struct Key {
    unsigned long long unk00;  // 00
    unsigned long long unk08;  // 08
};

struct Connection {
    unsigned char _pad_0000[0x18];
    Queue queue;                  // 0018
    unsigned char _pad_0020[0x180];
    Part* unk01A0;                // 01A0  (an object: address only)
    unsigned char _pad_01A8[0x8];
    unsigned long long unk01B0;   // 01B0
    unsigned char _pad_01B8[0x20];
    Part* unk01D8;                // 01D8  (an object: address only)
    unsigned char _pad_01E0[0x10];
    Part* unk01F0;                // 01F0  (an object: address only)
    unsigned char _pad_01F8[0x1058];
    bool closed;                  // 1250
    unsigned char _pad_1251[0x17];
    volatile char succeeded;      // 1268  (as in sub_14147cf00)
};
static_assert(offsetof(Connection, unk01A0) == 0x1A0 && offsetof(Connection, unk01D8) == 0x1D8 && offsetof(Connection, unk01F0) == 0x1F0 &&
              offsetof(Connection, closed) == 0x1250 && offsetof(Connection, succeeded) == 0x1268, "connection_job::Connection layout");

struct Holder {
    Connection* connection;  // 00
};

// The operation part of the job (constructor sub_141390450, destructor sub_14130a840).
struct Operation {
    const void* vtbl;                   // 00
    unsigned long long operationId;     // 08
    unsigned char unk10[0x18];          // 10
};

struct Job {
    const void* vtbl;                  // 0000
    unsigned long long unk0008;        // 0008
    unsigned short unk0010;            // 0010
    Operation operation;               // 0018
    Part** unk0040;                    // 0040  &connection->unk01A0
    unsigned long long unk0048;        // 0048  connection->unk01B0
    Part** unk0050;                    // 0050  &connection->unk01D8
    Part** unk0058;                    // 0058  &connection->unk01F0
    Key key;                           // 0060
    SmallVector<char, 0x1000> buffer;  // 0070  (destructor sub_141461830)
    Runner* runner;                    // 1090
    OwnedPointer callback;             // 1098
    AsyncOperationProxy proxy;         // 10A8
    unsigned long long unk10D0;        // 10D0  the key's second half
};
static_assert(offsetof(Job, key) == 0x60 && offsetof(Job, runner) == 0x1090 && offsetof(Job, proxy) == 0x10A8 && sizeof(Job) == 0x10D8,
              "connection_job::Job layout");

constexpr long long kClosed = 0x2000000000013;

}  // namespace connection_job
}  // namespace bnet

extern "C" char vtbl_141afd3e0[];  // the job's base class
extern "C" char DAT_141b20b78[];   // vtable of the job
extern "C" char DAT_141b20bb0[];   // vtable of its operation
extern "C" bool bnet_SocketHolder_IsClosed(bnet::connection_job::Part** self);  // 14147b3c0: the connection is being shut down
extern "C" void* bnet_Subscription_ctor(bnet::connection_job::Operation* self);  // 141390450: constructor of the operation
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(bnet::AsyncOperationProxy* self);  // 1412ed570: constructor: no operation
extern "C" void bnet_DeleteTask_7e340(void* job);  // 14147e340: deletes it
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_ed4b0(bnet::AsyncOperationProxy* self, void* operation);  // 1412ed4b0: the proxy of a running operation
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(bnet::AsyncOperationProxy* self, long long error);  // 1412ed530: the proxy of a failed operation
extern "C" bnet::AsyncOperationProxy* bnet_AsyncOperationProxy_ctor_b3440(bnet::AsyncOperationProxy* self, const bnet::AsyncOperationProxy* other);  // 1412b3440: copy constructor
extern "C" void bnet_JobQueueSet_Push_dd9e0(bnet::connection_job::Runner** self, bnet::OwnedPointer* callback);  // 1412dd9e0: takes the callback by value
extern "C" void std_shared_ptr_dtor_84e80(bnet::LinkNode* link);  // 141284e80: lets go of the operation

namespace bnet {
namespace connection_job {

template <int kJobCloneSlot>
__forceinline Job* MakeJob(Connection* connection, const Key* key, Runner** runner, const Source<kJobCloneSlot>* source) {
    (void)connection->succeeded;
    const unsigned long long unk1B0 = connection->unk01B0;
    Job* job = (Job*)DAT_143356368(sizeof(Job));
    job->vtbl = vtbl_141afd3e0;
    job->unk0008 = 0;
    job->unk0010 = 0;
    bnet_Subscription_ctor(&job->operation);
    job->vtbl = DAT_141b20b78;
    job->operation.vtbl = DAT_141b20bb0;
    job->unk0040 = &connection->unk01A0;
    job->unk0048 = unk1B0;
    job->unk0050 = &connection->unk01D8;
    job->unk0058 = &connection->unk01F0;
    job->key = *key;
    job->buffer.first = nullptr;
    job->buffer.last = nullptr;
    job->buffer.endOfBlock = nullptr;
    job->buffer.size = 0;
    job->runner = *runner;
    source->CloneForJob(&job->callback);
    bnet_AsyncOperationProxy_AsyncOperationProxy_Empty(&job->proxy);
    job->unk10D0 = job->key.unk08;
    ((Callback<VoidAnswer>*)job->callback.object)->params.operationId = job->operation.operationId;
    return job;
}

template <int kJobCloneSlot>
__forceinline AsyncOperationProxy* Start(Holder* self, AsyncOperationProxy* result, const Key* key, Runner** runner, const Source<kJobCloneSlot>* source) {
    if (self->connection && !self->connection->closed && !bnet_SocketHolder_IsClosed(&self->connection->unk01A0)) {
        Connection* connection = self->connection;
        OwnedPointer request;
        request.object = MakeJob(connection, key, runner, source);
        request.deleter = bnet_DeleteTask_7e340;
        bnet_AsyncOperationProxy_ctor_ed4b0(result, &((Job*)request.object)->operation);
        OwnedPointer pushed = request;
        request.object = nullptr;
        request.deleter = nullptr;
        connection->queue.vtbl->Push(&connection->queue, &pushed);
        return result;
    }
    AsyncOperationProxy failed;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(&failed, kClosed);
    alignas(16) OwnedPointer callback;  // 16-aligned in retail
    source->Clone(&callback);
    ((Callback<VoidAnswer>*)callback.object)->params.operationId = failed.operation;
    ((Callback<VoidAnswer>*)callback.object)->params.error = kClosed;
    {
        TemporaryPointer handed;
        handed.object = callback.object;
        handed.deleter = callback.deleter;
        callback.object = nullptr;
        callback.deleter = nullptr;
        bnet_JobQueueSet_Push_dd9e0(runner, &handed);
    }
    bnet_AsyncOperationProxy_ctor_b3440(result, &failed);
    callback.Reset();
    std_shared_ptr_dtor_84e80(&failed.link);
    return result;
}

}  // namespace connection_job
}  // namespace bnet
