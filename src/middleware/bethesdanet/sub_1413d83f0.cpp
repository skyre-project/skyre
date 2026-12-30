// name: bnet::MakeOperation_AndQueueCallback_1413d83f0  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413d83f0: transfers an owned {obj, dtor} pair from *a3 into self's record and invokes sub_14133f250/sub_1412dd9e0 on it.

namespace {
// Struct_1413d83f0_o: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413d83f0_o {
    unsigned char _pad_0[0x78];
    long long operation;  // 78  src: GUESS (low)
    unsigned char _pad_80[0x10];
    long long error;  // 90  src: GUESS (low)
};
static_assert(sizeof(Struct_1413d83f0_o) == 0x98, "Struct_1413d83f0_o layout");
}
struct Proxy;
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

namespace {
struct StateGuard {
    int st;
    long long pad;
    ~StateGuard() { st = -1; }
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1413d83f0(void* object /* src: GUESS (low) */, long long error /* src: GUESS (medium) */, long long* callback /* src: GUESS (medium) */) {
    StateGuard g;
    g.st = 0;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((Proxy*)object, (void*)error);
    g.st = 1;
    Struct_1413d83f0_o* o = (Struct_1413d83f0_o*)*callback;
    o->error = error;
    o->operation = ((long long*)object)[1];
    long long v8 = *callback;
    void (*callbackFn)(long long) = (void (*)(long long))callback[1];
    callback[0] = 0;
    callback[1] = 0;
    long long queueStorage;
    long long* callbackQueue = bnet_GetCallbackQueue(&queueStorage);
    bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, &v8);
    if (callbackFn)
        callbackFn(v8);
    return object;
}
