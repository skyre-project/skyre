#include "bs_bnet_operation.h"
// name: bnet::MakeOperation_AndQueueCallback_1413109a0  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// Forwards a2 into the record at *a3, hands ownership of the record to sub_1412dd9e0, then runs the record's release fn.

// AsyncOperationProxy in sub_1413109a0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(char* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(void* out);  // 14133f250

namespace {
// Owned {payload, release-fn} record; releases the payload on scope exit.
struct Owned {
    long long payload;
    void (*release)(long long);
    ~Owned() {
        if (release) release(payload);
    }
};
}

extern "C" char* sub_1413109a0(bnet::AsyncOperationProxy* self /* src: GUESS (medium) */, long long mask /* src: GUESS (low) */, void** pending /* src: GUESS (medium) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((char*)self, (void*)mask);
    *(long long*)((char*)pending[0] + 0x90) = mask;
    *(long long*)((char*)pending[0] + 0x78) = self->operation;
    Owned rec;
    rec.payload = (long long)pending[0];
    rec.release = (void (*)(long long))pending[1];
    pending[0] = 0;
    pending[1] = 0;
    char tmp[8];
    long long* callbackQueue = bnet_GetCallbackQueue(tmp);
    bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, &rec.payload);
    return (char*)self;
}
