// name: bnet::MakeOperation_AndQueueCallback_1412daef0  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412daef0: calls sub_1412ed530, moves a3's (ptr,fn) pair into a local record, clears it, calls sub_1412dd9e0 then the stored fn.

namespace {
// Struct_1412daef0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412daef0_a1 {
    unsigned char _pad_0[0x8];
    void* operation;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412daef0_a1) == 0x10, "Struct_1412daef0_a1 layout");
}
struct Proxy;
struct Rec {
    long long obj;
    void (*fn)(long long);
};
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, Rec* rec);  // 1412dd9e0
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

namespace {
struct StateGuard {
    int st;
    ~StateGuard() { st = 0; }
};
}

extern "C" Proxy* sub_1412daef0(Proxy* self /* src: GUESS (medium) */, void* flags /* src: GUESS (medium) */, void** callback /* src: GUESS (low) */) {
    StateGuard g;
    Rec rec;
    char queueStorage[16];
    g.st = 0;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, flags);
    g.st = 1;
    *(void**)((char*)*callback + 0x90) = flags;
    *(void**)((char*)*callback + 0x78) = ((Struct_1412daef0_a1*)self)->operation;
    rec.obj = (long long)*callback;
    rec.fn = (void (*)(long long))callback[1];
    *callback = 0;
    callback[1] = 0;
    long long* callbackQueue = bnet_GetCallbackQueue((long long*)queueStorage);
    bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, &rec);
    if (rec.fn)
        rec.fn(rec.obj);
    return self;
}
