// name: bnet::MakeErrorResult_AndQueueCallback_1412db520  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412db520: cloned from sub_14131f840 (same instruction shape; address references re-pointed by shapeclone.py)
// Rewires the record at *a3, moves its payload into a temp, hands it to sub_1412dd9e0, and runs the deleter.
struct Proxy;
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

namespace {
struct Rec {
    long long obj;
    void (*fn)(long long);
};
}

extern "C" long long* sub_1412db520(long long* object /* src: GUESS (low) */, long long error /* src: GUESS (low) */, long long* callback /* src: GUESS (low) */) {
    volatile int st;
    long long queueStorage;
    try {
        st = 0;
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((Proxy*)object, (void*)error);
        st = 1;
        *(long long*)(*callback + 0x88) = error;
        long long t = object[1];
        *(long long*)(*callback + 0x78) = t;
        Rec r;
        r.obj = *callback;
        r.fn = (void (*)(long long))callback[1];
        *callback = 0;
        callback[1] = 0;
        long long* callbackQueue = bnet_GetCallbackQueue(&queueStorage);
        bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, (long long*)&r);
        if (r.fn)
            r.fn(r.obj);
    } catch (...) {
        throw;
    }
    return object;
}
