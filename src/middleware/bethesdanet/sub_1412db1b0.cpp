// name: bnet::MakeOperation_AndQueueCallback_1412db1b0  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// sub_1412db1b0: runs the base init sub_1412ed530, stamps the record a3->obj (+0x90/+0x78), moves the
// (obj, completion fn) pair out of a3, hands it to sub_1412dd9e0 and then invokes the completion fn; returns a1.

namespace {
// Struct_1412db1b0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperationProxy, field names from there)
struct Struct_1412db1b0_a1 {
    unsigned char _pad_0[0x8];
    long long operation;  // 08
};
static_assert(sizeof(Struct_1412db1b0_a1) == 0x10, "Struct_1412db1b0_a1 layout");
}
struct Proxy;
extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250
extern "C" void bnet_JobQueueSet_Push_dd9e0(long long* self, void* rec);  // 1412dd9e0

namespace {
struct Rec {
    long long obj;
    void (*fn)(long long);
};
}

extern "C" char* sub_1412db1b0(Struct_1412db1b0_a1* self /* src: GUESS (medium) */, long long a2, long long* a3) {
    volatile int st;
    try {
        st = 0;
        bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((Proxy*)self, (void*)a2);
        st = 1;
        *(long long*)(*(char**)a3 + 0x90) = a2;
        *(long long*)(*(char**)a3 + 0x78) = self->operation;
        Rec rec;
        rec.obj = *a3;
        rec.fn = (void (*)(long long))a3[1];
        *a3 = 0;
        a3[1] = 0;
        long long buf;
        bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(&buf), &rec);
        if (rec.fn)
            rec.fn(rec.obj);
    } catch (...) {
        throw;
    }
    return (char*)self;
}
