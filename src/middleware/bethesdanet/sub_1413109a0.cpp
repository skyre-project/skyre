// name: bnet::MakeOperation_AndQueueCallback_1413109a0  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// Forwards a2 into the record at *a3, hands ownership of the record to sub_1412dd9e0, then runs the record's release fn.

namespace {
// Struct_1413109a0_a1: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of AsyncOperationProxy, field names from there)
struct Struct_1413109a0_a1 {
    unsigned char _pad_0[0x8];
    long long operation;  // 08
};
static_assert(sizeof(Struct_1413109a0_a1) == 0x10, "Struct_1413109a0_a1 layout");
}
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" void bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(char* self, void* p);  // 1412ed530
extern "C" long long* bnet_GetCallbackQueue(void* out);  // 14133f250

namespace {
// Owned {payload, release-fn} record; releases the payload on scope exit.
struct Owned {
    long long payload;
    void (*release)(long long);
    ~Owned() {
        if (release) release(payload);
    }
};
}

extern "C" char* sub_1413109a0(Struct_1413109a0_a1* self /* src: GUESS (medium) */, long long a2, void** a3) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed((char*)self, (void*)a2);
    *(long long*)((char*)a3[0] + 0x90) = a2;
    *(long long*)((char*)a3[0] + 0x78) = self->operation;
    Owned rec;
    rec.payload = (long long)a3[0];
    rec.release = (void (*)(long long))a3[1];
    a3[0] = 0;
    a3[1] = 0;
    char tmp[8];
    long long* callbackQueue = bnet_GetCallbackQueue(tmp);
    bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, &rec.payload);
    return (char*)self;
}
