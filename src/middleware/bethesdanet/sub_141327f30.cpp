// name: bnet::FailOperation_141327f30  // src: GUESS (confidence: medium) (calls bnet::AsyncOperationProxy::AsyncOperationProxy_Failed(a1,a2), moves a3's (ptr,fn) pair into a guard, runs bnet::JobQueueSet::Push)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141327f30: calls sub_1412ed530(a1,a2), moves a3's (ptr,fn) pair into a guard, runs sub_1412dd9e0, then invokes the saved fn via the guard dtor.
struct Proxy;
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

namespace {
struct PendCall {
    long long obj;
    void (*fn)(long long);
    ~PendCall() {
        if (fn)
            fn(obj);
    }
};
}

extern "C" void* sub_141327f30(void* object /* src: GUESS (low) */, void* result /* src: GUESS (medium) */, void** pending /* src: GUESS (medium) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((Proxy*)object, result);
    *(void**)((char*)*pending + 0x298) = result;
    *(void**)((char*)*pending + 0x78) = ((void**)object)[1];
    {
        PendCall pc;
        pc.obj = (long long)*pending;
        pc.fn = (void (*)(long long))pending[1];
        *pending = 0;
        pending[1] = 0;
        char queueStorage;
        long long* callbackQueue = bnet_GetCallbackQueue((long long*)&queueStorage);
        bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, &pc.obj);
    }
    return object;
}
