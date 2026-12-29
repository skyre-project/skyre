// name: bnet::MakeOperation_AndQueueCallback_1412da600  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// BSPlatform: construct the proxy base, register the owner pointers into the pending record's
// payload (+0x90 = p, +0x78 = self->+8), then hand the moved (arg, deleter) pair to the callee chain
// and run the deleter on scope exit.

namespace {
// Struct_1412da600_self: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperationProxy, field names from there)
struct Struct_1412da600_self {
    unsigned char _pad_0[0x8];
    long long operation;  // 08
};
static_assert(sizeof(Struct_1412da600_self) == 0x10, "Struct_1412da600_self layout");
}
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(void* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(void* out);  // 14133f250
extern "C" void bnet_JobQueueSet_Push_dd9e0(long long* self, void* guard);  // 1412dd9e0

namespace {
struct Pending {
    long long arg;
    void (*fn)(long long);
    ~Pending() {
        if (fn)
            fn(arg);
    }
};
}

extern "C" void* sub_1412da600(Struct_1412da600_self* self, void* p, long long* rec) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, p);
    *(void**)(*(char**)rec + 0x90) = p;
    *(long long*)(*(char**)rec + 0x78) = self->operation;
    Pending g;
    g.arg = rec[0];
    g.fn = (void (*)(long long))rec[1];
    rec[0] = 0;
    rec[1] = 0;
    char tmp[16];
    bnet_JobQueueSet_Push_dd9e0(bnet_GetCallbackQueue(tmp), &g);
    return self;
}
