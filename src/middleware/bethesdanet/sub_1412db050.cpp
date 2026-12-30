// name: bnet::MakeOperation_AndQueueCallback_1412db050  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412db050: hand over *a3 (ptr + deleter pair) into sub_1412dd9e0 via a temp holder that runs the deleter on scope exit

namespace {
// Struct_1412db050_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412db050_a1 {
    unsigned char _pad_0[0x8];
    void* operation;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1412db050_a1) == 0x10, "Struct_1412db050_a1 layout");
}
struct Proxy;
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

struct Holder {
    void* ptr;
    void (*fn)(void*);
    ~Holder() {
        if (fn) fn(ptr);
    }
};

extern "C" Proxy* sub_1412db050(Proxy* self /* src: GUESS (medium) */, void* error /* src: GUESS (medium) */, void** callback /* src: GUESS (low) */) {
    long long queueStorage;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, error);
    Holder h;
    *(void**)((char*)*callback + 0x90) = error;
    *(void**)((char*)*callback + 0x78) = ((Struct_1412db050_a1*)self)->operation;
    h.ptr = *callback;
    h.fn = (void (*)(void*))callback[1];
    *callback = 0;
    callback[1] = 0;
    long long callbackQueue = (long long)bnet_GetCallbackQueue(&queueStorage);
    bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, (long long*)&h);
    return self;
}
