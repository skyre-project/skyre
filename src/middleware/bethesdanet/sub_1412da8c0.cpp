#include "bs_bnet_operation.h"
// name: bnet::MakeOperation_AndQueueCallback_1412da8c0  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// Moves a pending record (ptr + deleter) out of *a3, stamps it, hands it to sub_1412dd9e0 on the object
// returned by sub_14133f250, and runs the deleter on whatever is left over.

// AsyncOperationProxy in sub_1412da8c0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* self, void* rec);  // 1412dd9e0
extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, void* p);  // 1412ed530
extern "C" void* bnet_GetCallbackQueue(void* out);  // 14133f250

namespace {
struct Pending {
    long long obj;
    void (*deleter)(long long);
    ~Pending() {
        if (deleter) deleter(obj);
    }
};
}

extern "C" long long sub_1412da8c0(bnet::AsyncOperationProxy* self /* src: GUESS (medium) */, long long error /* src: GUESS (low) */, long long* callback /* src: GUESS (low) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, (void*)error);
    *(long long*)(*callback + 0x90) = error;
    *(long long*)(*callback + 0x78) = self->operation;
    Pending rec;
    rec.obj = *callback;
    rec.deleter = (void (*)(long long))callback[1];
    callback[0] = 0;
    callback[1] = 0;
    char tmp[8];
    bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(tmp), &rec);
    return (long long)self;
}
