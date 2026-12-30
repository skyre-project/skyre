// name: bnet::MakeOperation_AndQueueCallback_14131f630  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// Stores the record at *a3 into a guard, calls the helper chain, then invokes the saved callback if set; returns a1.
struct Proxy;
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

namespace {
struct Guard {
    int st;
    char pad[0xC];
    long long v8;
    void (*v9)(long long);
    ~Guard() {}
};
}

extern "C" Proxy* sub_14131f630(Proxy* object /* src: GUESS (low) */, long long mask /* src: GUESS (low) */, long long* callbackRef /* src: GUESS (medium) */) {
    Guard g;
    g.st = 0;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(object, (void*)mask);
    g.st = 1;
    *(long long*)((char*)*callbackRef + 0x90) = mask;
    *(long long*)((char*)*callbackRef + 0x78) = *((long long*)object + 1);
    g.v8 = *callbackRef;
    g.v9 = (void (*)(long long))callbackRef[1];
    *callbackRef = 0;
    callbackRef[1] = 0;
    long long queueStorage = 0;
    long long* callbackQueue = bnet_GetCallbackQueue(&queueStorage);
    bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, &g.v8);
    if (g.v9)
        g.v9(g.v8);
    return object;
}
