// name: bnet::MakeOperation_AndQueueCallback_1412dac30  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// Moves the record at *a3 (obj ptr + cleanup fn) into a dispatcher; returns a1.

namespace {
// Struct_1412dac30_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperationProxy, field names from there)
struct Struct_1412dac30_a1 {
    unsigned char _pad_0[0x8];
    long long operation;  // 08
};
static_assert(sizeof(Struct_1412dac30_a1) == 0x10, "Struct_1412dac30_a1 layout");
}
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* self, void* rec);  // 1412dd9e0
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, long long p);  // 1412ed530
extern "C" void* bnet_GetCallbackQueue(void* out);  // 14133f250

namespace {
struct Rec {
    long long obj;
    void (*fn)(long long);
    ~Rec() {
        if (fn) fn(obj);
    }
};
}

extern "C" long long sub_1412dac30(Struct_1412dac30_a1* self /* src: GUESS (medium) */, long long a2, long long* a3) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, a2);
    *(long long*)(*a3 + 0x90) = a2;
    *(long long*)(*a3 + 0x78) = self->operation;
    Rec r;
    r.obj = *a3;
    r.fn = (void (*)(long long))a3[1];
    a3[0] = 0;
    a3[1] = 0;
    char tmp[8];
    void* v = bnet_GetCallbackQueue(tmp);
    bnet_JobQueueSet_Push_dd9e0(v, &r);
    return (long long)self;
}
