// name: bnet::MakeOperation_AndQueueCallback_1412da8c0  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// Moves a pending record (ptr + deleter) out of *a3, stamps it, hands it to sub_1412dd9e0 on the object
// returned by sub_14133f250, and runs the deleter on whatever is left over.

namespace {
// Struct_1412da8c0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperationProxy, field names from there)
struct Struct_1412da8c0_a1 {
    unsigned char _pad_0[0x8];
    long long operation;  // 08
};
static_assert(sizeof(Struct_1412da8c0_a1) == 0x10, "Struct_1412da8c0_a1 layout");
}
extern "C" void bnet_JobQueueSet_Push_dd9e0(void* self, void* rec);  // 1412dd9e0
extern "C" void* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, void* p);  // 1412ed530
extern "C" void* bnet_GetCallbackQueue(void* out);  // 14133f250

namespace {
struct Pending {
    long long obj;
    void (*deleter)(long long);
    ~Pending() {
        if (deleter) deleter(obj);
    }
};
}

extern "C" long long sub_1412da8c0(Struct_1412da8c0_a1* self /* src: GUESS (medium) */, long long a2, long long* a3) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, (void*)a2);
    *(long long*)(*a3 + 0x90) = a2;
    *(long long*)(*a3 + 0x78) = self->operation;
    Pending rec;
    rec.obj = *a3;
    rec.deleter = (void (*)(long long))a3[1];
    a3[0] = 0;
    a3[1] = 0;
    char tmp[8];
    bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(tmp), &rec);
    return (long long)self;
}
