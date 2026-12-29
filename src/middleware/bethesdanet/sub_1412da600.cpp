#include "bs_bnet_operation.h"
// name: bnet::MakeOperation_AndQueueCallback_1412da600  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// BSPlatform: construct the proxy base, register the owner pointers into the pending record's
// payload (+0x90 = p, +0x78 = self->+8), then hand the moved (arg, deleter) pair to the callee chain
// and run the deleter on scope exit.

// AsyncOperationProxy in sub_1412da600: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(void* out);  // 14133f250
extern "C" void bnet_JobQueueSet_Push_dd9e0(long long* self, void* guard);  // 1412dd9e0

namespace {
struct Pending {
    long long arg;
    void (*fn)(long long);
    ~Pending() {
        if (fn)
            fn(arg);
    }
};
}

extern "C" void* sub_1412da600(bnet::AsyncOperationProxy* self, void* p, long long* rec) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, p);
    *(void**)(*(char**)rec + 0x90) = p;
    *(long long*)(*(char**)rec + 0x78) = self->operation;
    Pending g;
    g.arg = rec[0];
    g.fn = (void (*)(long long))rec[1];
    rec[0] = 0;
    rec[1] = 0;
    char tmp[16];
    bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(tmp), &g);
    return self;
}
