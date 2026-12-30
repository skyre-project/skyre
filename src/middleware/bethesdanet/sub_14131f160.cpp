// name: bnet::MakeOperation_AndQueueCallback_14131f160  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// Moves a record from *a3 into a temp, hands it to sub_1412dd9e0, then invokes its fn-ptr (returns a1).
struct Proxy;
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0

namespace {
struct Rec {
    long long v;
    void (*fn)(long long);
    ~Rec() {
        if (fn) fn(v);
    }
};
}

extern "C" long long* sub_14131f160(long long* object /* src: GUESS (low) */, long long mask /* src: GUESS (medium) */, long long* callbackRef /* src: GUESS (medium) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((Proxy*)object, (void*)mask);
    *(long long*)(*(char**)callbackRef + 0x90) = mask;
    *(long long*)(*(char**)callbackRef + 0x78) = object[1];
    {
        Rec r;
        r.v = callbackRef[0];
        r.fn = (void (*)(long long))callbackRef[1];
        callbackRef[0] = 0;
        callbackRef[1] = 0;
        long long tmp;
        long long* callbackQueue = bnet_GetCallbackQueue(&tmp);
        bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, &r.v);
    }
    return object;
}
