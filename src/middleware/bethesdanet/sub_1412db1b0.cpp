#include "bs_bnet_operation.h"
// name: bnet::MakeOperation_AndQueueCallback_1412db1b0  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// sub_1412db1b0: runs the base init sub_1412ed530, stamps the record a3->obj (+0x90/+0x78), moves the
// (obj, completion fn) pair out of a3, hands it to sub_1412dd9e0 and then invokes the completion fn; returns a1.

// AsyncOperationProxy in sub_1412db1b0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
struct Proxy;
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250
extern "C" void bnet_JobQueueSet_Push_dd9e0(long long* self, void* rec);  // 1412dd9e0

namespace {
struct Rec {
    long long obj;
    void (*fn)(long long);
};
}

extern "C" char* sub_1412db1b0(bnet::AsyncOperationProxy* self /* src: GUESS (medium) */, long long error /* src: GUESS (medium) */, long long* callback /* src: GUESS (low) */) {
    volatile int st;
    try {
        st = 0;
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((Proxy*)self, (void*)error);
        st = 1;
        *(long long*)(*(char**)callback + 0x90) = error;
        *(long long*)(*(char**)callback + 0x78) = self->operation;
        Rec rec;
        rec.obj = *callback;
        rec.fn = (void (*)(long long))callback[1];
        *callback = 0;
        callback[1] = 0;
        long long buf;
        bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(&buf), &rec);
        if (rec.fn)
            rec.fn(rec.obj);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
