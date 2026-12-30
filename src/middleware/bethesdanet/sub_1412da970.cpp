// name: bnet::MakeOperation_AndQueueCallback_1412da970  // src: GUESS (confidence: medium) (makes an operation proxy with the error number, stores number and id in the callback and queues it for calling)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1412da970: forward a1+8 into *holder->obj, move holder's (obj,fn) into a guard, dispatch via 1412dd9e0, run fn in dtor.

namespace {
// Struct_1412da970_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1412da970_obj {
    unsigned char _pad_0[0x78];
    void* unk78;  // 78
    unsigned char _pad_80[0x10];
    void* unk90;  // 90
};
static_assert(sizeof(Struct_1412da970_obj) == 0x98, "Struct_1412da970_obj layout");
}
struct Proxy {
    void* pad0;
    void* f8;
};
struct Holder {
    Struct_1412da970_obj* obj;
    void (*fn)(long long);
};

namespace {
struct Guard {
    long long p;
    void (*f)(long long);
    ~Guard() {
        if (f) f(p);
    }
};
}

extern "C" Proxy* bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(Proxy* self, void* p);  // 1412ed530
extern "C" void bnet_JobQueueSet_Push_dd9e0(char** self, long long* rec);  // 1412dd9e0
extern "C" long long* bnet_GetCallbackQueue(long long* out);  // 14133f250

extern "C" Proxy* sub_1412da970(Proxy* self /* src: GUESS (medium) */, void* error /* src: GUESS (medium) */, Holder* object /* src: GUESS (low) */) {
    bnet_AsyncOperationProxy_AsyncOperationProxy_Failed(self, error);
    object->obj->unk90 = error;
    object->obj->unk78 = self->f8;
    Guard g;
    g.p = (long long)object->obj;
    g.f = object->fn;
    object->obj = 0;
    object->fn = 0;
    long long out;
    long long* callbackQueue = bnet_GetCallbackQueue(&out);
    bnet_JobQueueSet_Push_dd9e0((char**)callbackQueue, &g.p);
    return self;
}
