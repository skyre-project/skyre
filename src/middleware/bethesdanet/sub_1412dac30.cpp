#include "bs_bnet_operation.h"
// name: bnet::MakeOperation_AndQueueCallback_1412dac30  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// Moves the record at *a3 (obj ptr + cleanup fn) into a dispatcher; returns a1.

// AsyncOperationProxy in sub_1412dac30: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* self, void* rec);  // 1412dd9e0
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, long long p);  // 1412ed530
extern "C" void* bnet_GetCallbackQueue(void* out);  // 14133f250

namespace {
struct Rec {
    long long obj;
    void (*fn)(long long);
    ~Rec() {
        if (fn) fn(obj);
    }
};
}

extern "C" long long sub_1412dac30(bnet::AsyncOperationProxy* self /* src: GUESS (medium) */, long long error /* src: GUESS (medium) */, long long* callback /* src: GUESS (low) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, error);
    *(long long*)(*callback + 0x90) = error;
    *(long long*)(*callback + 0x78) = self->operation;
    Rec r;
    r.obj = *callback;
    r.fn = (void (*)(long long))callback[1];
    callback[0] = 0;
    callback[1] = 0;
    char tmp[8];
    void* v = bnet_GetCallbackQueue(tmp);
    bnet_JobQueueSet_Push_dd9e0(v, &r);
    return (long long)self;
}
