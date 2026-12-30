// name: bnet::MakeOperation_AndQueueCallback_14131f0b0  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14131f0b0: moves *a3 payload into a guard, calls sub_1412dd9e0 with it, then invokes the stored fn.
#include <intrin.h>

namespace {
// Struct_14131f0b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14131f0b0_a1 {
    unsigned char _pad_0[0x8];
    long long operation;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14131f0b0_a1) == 0x10, "Struct_14131f0b0_a1 layout");
}

struct Proxy;

extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

namespace {
struct Pair {
    long long v;
    void (*f)(long long);
    __forceinline ~Pair() {
        if (f) f(v);
    }
};
}

extern "C" Proxy* sub_14131f0b0(Proxy* self /* src: GUESS (medium) */, long long error /* src: GUESS (medium) */, long long* callback /* src: GUESS (medium) */) {
    Pair p;
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, (void*)error);
    *(long long*)((char*)*callback + 0x90) = error;
    *(long long*)((char*)*callback + 0x78) = ((Struct_14131f0b0_a1*)self)->operation;
    p.v = *callback;
    p.f = (void (*)(long long))callback[1];
    *callback = 0;
    callback[1] = 0;
    long long* callbackQueue = bnet_GetCallbackQueue((long long*)_AddressOfReturnAddress() + 1);
    bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, &p.v);
    return self;
}
